#ifndef __OLED_H_
#define __OLED_H_
#include "stm32f10x.h"                  // Device header
#include "u8g2.h"

// Uncomment to use Hardware I2C (I2C1: PB6=SCL, PB7=SDA)
// Comment this line to use Software I2C (bit-bang mode)

void I2C1_Init(void);
uint8_t u8x8_gpio_and_delay(u8x8_t *u8x8, uint8_t msg, uint8_t arg_int, void *arg_ptr);
uint8_t u8x8_byte_hw_i2c_stm32(u8x8_t *u8x8, uint8_t msg, uint8_t arg_int, void *arg_ptr);
void U8G2_Init(u8g2_t *u8g2);

#endif
