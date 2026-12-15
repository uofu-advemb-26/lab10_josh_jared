#include "projdefs.h"
#pragma GCC optimize ("O0")

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"

#define OUT_PIN 3 

// void delay_blink_task() {
//     int toggle = 1;

//     while (true) {
//         toggle = !toggle;
//         gpio_put(OUT_PIN, toggle);
//         sleep_ms(1000);
//     }
// }

void busy_loop() {
    while(1) {
    uint32_t k;
    for (int i = 0; i < 30; i++) {
        uint32_t j = 0;
        j = ((~j >> i) + 1) * 27644437;
        k = j;
    }
    }
}

int main( void )
{
    stdio_init_all();
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, 1);

    busy_loop();
    //delay_blink_task();
}
