cmake_minimum_required(VERSION 3.30)

set(PICO_PLATFORM rp2350)
set(PICO_BOARD pimoroni_pico_plus2_rp2350)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(pico-sdk/pico_sdk_init.cmake)

project(pictest)

pico_sdk_init()


add_executable(pictest
    src/main.c
)

target_include_directories(pictest PUBLIC include/)

target_link_libraries(pictest
    pico_stdlib
    # pico_multicore
    # pico_time
)


pico_enable_stdio_usb(pictest 1)

pico_add_extra_outputs(pictest)
