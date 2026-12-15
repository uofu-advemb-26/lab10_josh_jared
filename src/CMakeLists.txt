# This is the main binary. List your C files here.
add_executable(hello_freertos
    hello_freertos.c
    )

pico_set_program_name(hello_freertos "test")
pico_set_program_version(hello_freertos "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(hello_freertos 0)
pico_enable_stdio_usb(hello_freertos 1)

# Add the libraries to the build
target_link_libraries(hello_freertos PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(hello_freertos PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(hello_freertos)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash ${PICOTOOL} load -f $<TARGET_FILE:hello_freertos> DEPENDS hello_freertos)
add_custom_target(openocd_flash_freertos ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:hello_freertos>" verify reset exit' DEPENDS hello_freertos)


############################# sleep_ms.c ###################################


# This is the main binary. List your C files here.
add_executable(sleep_ms
    sleep_ms.c
    )

pico_set_program_name(sleep_ms "test")
pico_set_program_version(sleep_ms "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(sleep_ms 0)
pico_enable_stdio_usb(sleep_ms 1)

# Add the libraries to the build
target_link_libraries(sleep_ms PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(sleep_ms PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(sleep_ms)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_sleep ${PICOTOOL} load -f $<TARGET_FILE:sleep_ms> DEPENDS sleep_ms)
add_custom_target(openocd_flash_sleep ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:sleep_ms>" verify reset exit' DEPENDS sleep_ms)


############################### busy_loop.c ##########################################

# This is the main binary. List your C files here.
add_executable(busy_loop
    busy_loop.c
    )

pico_set_program_name(busy_loop "test")
pico_set_program_version(busy_loop "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(busy_loop 0)
pico_enable_stdio_usb(busy_loop 1)

# Add the libraries to the build
target_link_libraries(busy_loop PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(busy_loop PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(busy_loop)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_busy ${PICOTOOL} load -f $<TARGET_FILE:busy_loop> DEPENDS busy_loop)
add_custom_target(openocd_flash_busy ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:busy_loop>" verify reset exit' DEPENDS busy_loop)


##################################gpio_response.c########################################

# This is the main binary. List your C files here.
add_executable(gpio_response
    gpio_response.c
    )

pico_set_program_name(gpio_response "test")
pico_set_program_version(gpio_response "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(gpio_response 0)
pico_enable_stdio_usb(gpio_response 1)

# Add the libraries to the build
target_link_libraries(gpio_response PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(gpio_response PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(gpio_response)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_gpio_response ${PICOTOOL} load -f $<TARGET_FILE:gpio_response> DEPENDS gpio_response)
add_custom_target(openocd_flash_gpio_response ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:gpio_response>" verify reset exit' DEPENDS gpio_response)

############################### hello_sleep_alarm.c ########################################

# This is the main binary. List your C files here.
add_executable(hello_sleep_alarm
    hello_sleep_alarm.c
    )

pico_set_program_name(hello_sleep_alarm "test")
pico_set_program_version(hello_sleep_alarm "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(hello_sleep_alarm 0)
pico_enable_stdio_usb(hello_sleep_alarm 1)

# Add the libraries to the build
target_link_libraries(hello_sleep_alarm PRIVATE
  pico_stdlib
  hardware_sleep
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(hello_sleep_alarm PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(hello_sleep_alarm)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_sleep_demo ${PICOTOOL} load -f $<TARGET_FILE:hello_sleep_alarm> DEPENDS hello_sleep_alarm)
add_custom_target(openocd_flash_sleep_demo ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:hello_sleep_alarm>" verify reset exit' DEPENDS hello_sleep_alarm)



########################### hello_dormant_gpio.c ####################################


# This is the main binary. List your C files here.
add_executable(hello_dormant_gpio
    hello_dormant_gpio.c
    )

pico_set_program_name(hello_dormant_gpio "test")
pico_set_program_version(hello_dormant_gpio "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(hello_dormant_gpio 0)
pico_enable_stdio_usb(hello_dormant_gpio 1)

# Add the libraries to the build
target_link_libraries(hello_dormant_gpio PRIVATE
  pico_stdlib
  hardware_sleep
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(hello_dormant_gpio PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(hello_dormant_gpio)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_dormant ${PICOTOOL} load -f $<TARGET_FILE:hello_dormant_gpio> DEPENDS hello_dormant_gpio)
add_custom_target(openocd_flash_dormant ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'targets rp2040.core0' -c 'adapter speed 5000' -c 'program "$<TARGET_FILE:hello_dormant_gpio>" verify reset exit' DEPENDS hello_dormant_gpio)

