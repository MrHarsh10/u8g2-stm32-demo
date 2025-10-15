# STM32F103 + SSD1306 OLED + U8G2

## Overview

This project demonstrates how to use the **U8G2 graphics library** with an **SSD1306 128x64 OLED display** on an **STM32F103C8T6** microcontroller.
 It supports both **hardware I2C** and **software I2C** communication methods.

- Hardware I2C (I2C1: PB6 = SCL, PB7 = SDA)
- Software I2C (bit-banged GPIO mode)
- U8G2 text and graphics rendering
- Compatible with STM32 Standard Peripheral Library

------

## Hardware Connection

| OLED Pin | STM32 Pin | Description                         |
| -------- | --------- | ----------------------------------- |
| VCC      | 3.3V      | Power                               |
| GND      | GND       | Ground                              |
| SCL      | PB6       | I2C1_SCL (or GPIO for software I2C) |
| SDA      | PB7       | I2C1_SDA (or GPIO for software I2C) |

## Environment

| Item    | Description                       |
| ------- | --------------------------------- |
| MCU     | STM32F103C8T6                     |
| OLED    | SSD1306 128x64 I2C                |
| Library | STM32 Standard Peripheral Library |

------

## I2C Mode Selection

You can easily switch between **hardware I2C** and **software I2C** by editing a single macro in your `oled.h` file:

```c
// Uncomment to use Hardware I2C (I2C1: PB6=SCL, PB7=SDA)
// Comment this line to use Software I2C (bit-bang mode)
#define USE_HW_I2C
```

When `USE_HW_I2C` is defined, the driver uses STM32’s built-in I2C1 peripheral.
 If you comment it out, the driver automatically falls back to GPIO-based software I2C.