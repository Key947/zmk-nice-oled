#define DT_DRV_COMPAT zmk_behavior_nice_clock

#include <zephyr/device.h>
#include <zephyr/kernel.h>
#include <zephyr/sys/atomic.h>
#include <zephyr/logging/log.h>
#include <drivers/behavior.h>
#include <zmk/behavior.h>

#include "clock.h"

LOG_MODULE_DECLARE(zmk, CONFIG_ZMK_LOG_LEVEL);

/*
 * &nclk <param>
 *   0 = hour +1      1 = hour -1
 *   2 = minute +1    3 = minute -1
 *   4 = zero the seconds (press it as a reference clock hits :00)
 *   5 = save the time to flash (needs CONFIG_NICE_OLED_WIDGET_CLOCK_PERSIST=y)
 *
 * Params 0-3 repeat while the key is held: one step on press, then after
 * REPEAT_DELAY_MS one step every REPEAT_RATE_MS. It is all one-shot kernel
 * timers, so the CPU sleeps between steps and nothing is polled.
 */
#define NCLK_HOUR_UP 0
#define NCLK_HOUR_DOWN 1
#define NCLK_MIN_UP 2
#define NCLK_MIN_DOWN 3
#define NCLK_ZERO_SEC 4
#define NCLK_SAVE 5

static struct k_work_delayable repeat_work;
static atomic_t held_param = ATOMIC_INIT(-1);

static int apply(uint32_t param) {
    switch (param) {
    case NCLK_HOUR_UP:
        nice_clock_adjust_minutes(60);
        break;
    case NCLK_HOUR_DOWN:
        nice_clock_adjust_minutes(-60);
        break;
    case NCLK_MIN_UP:
        nice_clock_adjust_minutes(1);
        break;
    case NCLK_MIN_DOWN:
        nice_clock_adjust_minutes(-1);
        break;
    case NCLK_ZERO_SEC:
        nice_clock_zero_seconds();
        break;
    case NCLK_SAVE:
        nice_clock_save();
        break;
    default:
        LOG_ERR("nclk: unknown param %u", param);
        return -ENOTSUP;
    }

    nice_clock_request_redraw();
    return 0;
}

static void repeat_handler(struct k_work *work) {
    int p = (int)atomic_get(&held_param);
    if (p < 0) {
        return;
    }
    apply((uint32_t)p);
    k_work_reschedule(&repeat_work, K_MSEC(CONFIG_NICE_OLED_WIDGET_CLOCK_REPEAT_RATE_MS));
}

static int on_nclk_pressed(struct zmk_behavior_binding *binding,
                           struct zmk_behavior_binding_event event) {
    int ret = apply(binding->param1);
    if (ret < 0) {
        return ret;
    }

    if (binding->param1 <= NCLK_MIN_DOWN) {
        atomic_set(&held_param, (atomic_val_t)binding->param1);
        k_work_reschedule(&repeat_work, K_MSEC(CONFIG_NICE_OLED_WIDGET_CLOCK_REPEAT_DELAY_MS));
    }
    return ZMK_BEHAVIOR_OPAQUE;
}

static int on_nclk_released(struct zmk_behavior_binding *binding,
                            struct zmk_behavior_binding_event event) {
    if (atomic_get(&held_param) == (atomic_val_t)binding->param1) {
        atomic_set(&held_param, -1);
        k_work_cancel_delayable(&repeat_work);
    }
    return ZMK_BEHAVIOR_OPAQUE;
}

static int nclk_init(const struct device *dev) {
    k_work_init_delayable(&repeat_work, repeat_handler);
    return 0;
}

static const struct behavior_driver_api nclk_driver_api = {
    .binding_pressed = on_nclk_pressed,
    .binding_released = on_nclk_released,
};

#define NCLK_INST(n)                                                                               \
    BEHAVIOR_DT_INST_DEFINE(n, nclk_init, NULL, NULL, NULL, POST_KERNEL,                           \
                            CONFIG_KERNEL_INIT_PRIORITY_DEFAULT, &nclk_driver_api);

DT_INST_FOREACH_STATUS_OKAY(NCLK_INST)
