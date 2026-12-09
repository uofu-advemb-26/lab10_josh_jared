/**
 * Copyright (c) 2022 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
#include "projdefs.h"
#pragma GCC optimize ("O0")

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"

#define DELAY_PIN 2
#define TASK_DELAY_PIN 3


int count = 0;
bool on = false;

#define MAIN_TASK_PRIORITY      ( tskIDLE_PRIORITY + 1UL )
#define BLINK_TASK_PRIORITY     ( tskIDLE_PRIORITY + 2UL )
#define MAIN_TASK_STACK_SIZE configMINIMAL_STACK_SIZE
#define BLINK_TASK_STACK_SIZE configMINIMAL_STACK_SIZE

void delay_blink_task(__unused void *params) {
    int toggle = 1;
    gpio_init(DELAY_PIN);
    gpio_set_dir(DELAY_PIN, GPIO_OUT);
    gpio_put(DELAY_PIN, toggle);

    // hard_assert(cyw43_arch_init() == PICO_OK);
    // while (true) {
    //     cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, on);
    //     if (count++ % 11) on = !on;
    //     vTaskDelay(500);
    // }

    while (true) {
        toggle = !toggle;
        gpio_put(DELAY_PIN, toggle);
        sleep_ms(1000);
    }
}

void freertos_blink_task(__unused void *params)
{
    int toggle = 1;
    gpio_init(TASK_DELAY_PIN);
    gpio_set_dir(TASK_DELAY_PIN, GPIO_OUT);
    gpio_put(TASK_DELAY_PIN, toggle);

    while (true) {
        toggle = !toggle;
        gpio_put(TASK_DELAY_PIN, toggle);
        vTaskDelay(pdTICKS_TO_MS(1000));
    }
}


void main_task(__unused void *params) {
    xTaskCreate(delay_blink_task, "DelayBlinkThread",
                BLINK_TASK_STACK_SIZE, NULL, BLINK_TASK_PRIORITY, NULL);
    xTaskCreate(freertos_blink_task, "FreeRTOSBlinkThread",
                BLINK_TASK_STACK_SIZE, NULL, BLINK_TASK_PRIORITY, NULL);

    while (1) {
        uint32_t k;
        for (int i = 0; i < 30; i++) {
            uint32_t j = 0;
            j = ((~j >> i) + 1) * 27644437;
            k = j;
        }
    }

    // char c;
    // while(c = getchar()) {
    //     if (c <= 'z' && c >= 'a') putchar(c - 32);
    //     else if (c >= 'A' && c <= 'Z') putchar(c + 32);
    //     else putchar(c);
    // }
}

int main( void )
{
    stdio_init_all();
    const char *rtos_name;
    rtos_name = "FreeRTOS";
    TaskHandle_t task;
    xTaskCreate(main_task, "MainThread",
                MAIN_TASK_STACK_SIZE, NULL, MAIN_TASK_PRIORITY, &task);
    vTaskStartScheduler();
    return 0;
}
