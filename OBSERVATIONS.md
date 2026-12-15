# Observations

## Default register values
- `WAKE_EN`: All bits are asserted (1)
- `SLEEP_EN`: All bits are asserted (1)
- `ENABLED`: All bits are deasserted (0)

## Blink using `sleep_ms`
| Delay (ms) | Average Current (mA) | Average Power (mW) |
|------------|----------------------|--------------------|
| 1          | 18.3                 | 91.5               |
| 10         | 17.9                 | 89.5               |
| 1000       | 17.8                 | 89                 |

## Blink using FreeRTOS `vTaskDelay`
| Delay (ms) | Average Current (mA) | Average Power (mW) |
|------------|----------------------|--------------------|
| 1          | 20.9                 | 104.5              |
| 10         | 20.9                 | 104.5              |
| 1000       | 21.1                 | 105.5              |

## Busy loop
| Average Current (mA) | Average Power (mW) |
|----------------------|--------------------|
| 21.7                 | 108.5              |

## Blink with external trigger interrupt
| Frequency (kHz) | Average Current (mA) | Average Power (mW) |
|-----------------|----------------------|--------------------|
| 1               | 18.4                 | 92                 |
| 10              | 18.5                 | 92.5               |
| 100             | 19.3                 | 96.5               |
| 1000            | 21.6                 | 108                |

## Sleep demo
| Average Awake Current (mA) | Average Awake Power (mW) | Average Asleep Current (mA) | Average Asleep Power (mW) |
|----------------------------|--------------------------|-----------------------------|---------------------------|
| 17.3                       | 86.5                     | 1.1                         | 5.5                       |

## Dormant demo
| Average Awake Current (mA) | Average Awake Power (mW) | Average Dormant Current (mA) | Average Dormant Power (mW) |
|----------------------------|--------------------------|------------------------------|----------------------------|
| 17.2                       | 86                       | 0.64                         | 3.2                        |
