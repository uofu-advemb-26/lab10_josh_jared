/**
 * Copyright (c) 2022 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
#include "projdefs.h"

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"

#define IN_PIN 2
#define OUT_PIN 3 


void irq_callback(uint gpio, uint32_t event_mask)
{
    static int toggle = 1;

    if (gpio != IN_PIN) return;
    toggle = !toggle;

    if (event_mask & GPIO_IRQ_EDGE_RISE) {
        gpio_put(OUT_PIN, true);
    } else if (event_mask & GPIO_IRQ_EDGE_FALL) {
        gpio_put(OUT_PIN, false);
    }
}


int main( void )
{
    stdio_init_all();
    gpio_init(IN_PIN);
    gpio_set_dir(IN_PIN, GPIO_IN);
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, 1);

    gpio_set_irq_enabled_with_callback(IN_PIN, GPIO_IRQ_EDGE_RISE | GPIO_IRQ_EDGE_FALL , true, irq_callback);


    while(1) __wfi();

    return 0;
}
