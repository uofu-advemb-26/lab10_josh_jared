# Observations

## Default register values
- `WAKE_EN`: All bits are asserted (1)
- `SLEEP_EN`: All bits are asserted (1)
- `ENABLED`: All bits are deasserted (0)

## Power consumption
All measurements were made using a multimeter in series with a +5V power supply connected to `V_SYS`.

### Blink using `sleep_ms`
The following measurements were taken using the [src/sleep_ms.c](src/sleep_ms.c) file.

| Delay (ms) | Average Current (mA) | Average Power (mW) |
|------------|----------------------|--------------------|
| 1          | 18.3                 | 91.5               |
| 10         | 17.9                 | 89.5               |
| 1000       | 17.8                 | 89                 |

### Blink using FreeRTOS `vTaskDelay`
The following measurements were taken using the [src/hello_freertos.c](src/hello_freertos.c) file. Using FreeRTOS results in power overhead compared to `sleep_ms`, but there is less variance since the overhead is largely constant.

| Delay (ms) | Average Current (mA) | Average Power (mW) |
|------------|----------------------|--------------------|
| 1          | 20.9                 | 104.5              |
| 10         | 20.9                 | 104.5              |
| 1000       | 21.1                 | 105.5              |

### Busy loop
The following measurements were taken using the [src/busy_loop.c](src/busy_loop.c) file.

| Average Current (mA) | Average Power (mW) |
|----------------------|--------------------|
| 21.7                 | 108.5              |

### Blink with external trigger interrupt
The following measurements were taken using the [src/gpio_response.c](src/gpio_response.c) file.

| Frequency (kHz) | Average Current (mA) | Average Power (mW) |
|-----------------|----------------------|--------------------|
| 1               | 18.4                 | 92                 |
| 10              | 18.5                 | 92.5               |
| 100             | 19.3                 | 96.5               |
| 1000            | 21.6                 | 108                |

### Sleep demo
The following measurements were taken using the [src/hello_sleep_alarm.c](src/hello_sleep_alarm.c) file. Sleep disables the processing cores and the majority of peripherals, so the power consumed is significantly lower compared to the other measurements that keep the processor completely awake by reducing dynamic power usage. Our measurements for awake and sleep power consumption weren't significantly different between loops of `awake -> sleep` states.

| Average Awake Current (mA) | Average Awake Power (mW) | Average Asleep Current (mA) | Average Asleep Power (mW) |
|----------------------------|--------------------------|-----------------------------|---------------------------|
| 17.3                       | 86.5                     | 1.1                         | 5.5                       |

### Dormant demo
The following measurements were taken using the [src/hello_dormant_gpio.c](src/hello_dormant_gpio.c) file. Dormancy disables the processing cores, peripherals, and internal clock sources. This gives even lower power consumption compared to the sleep state by reducing dynamic power to 0. While dormant, the processor must receive a signal on a GPIO pin to wake up again. Our measurements for awake and dormant power consumption weren't significantly different between loops of `awake -> dormant` states.

| Average Awake Current (mA) | Average Awake Power (mW) | Average Dormant Current (mA) | Average Dormant Power (mW) |
|----------------------------|--------------------------|------------------------------|----------------------------|
| 17.2                       | 86                       | 0.64                         | 3.2                        |
