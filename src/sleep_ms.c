#include "projdefs.h"

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"

#define OUT_PIN 3 

void delay_blink_task() {
    int toggle = 1;

    while (true) {
        toggle = !toggle;
        gpio_put(OUT_PIN, toggle);
        sleep_ms(1);
    }
}

int main( void )
{
    stdio_init_all();
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, 1);

    delay_blink_task();
}
