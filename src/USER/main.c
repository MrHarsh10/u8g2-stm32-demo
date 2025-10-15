#include "stm32f10x.h"
#include "u8g2.h"
#include "oled.h"
#include <stdint.h>
#include "Delay.h"

u8g2_t u8g2;


// 小方块动画
void simple_animation(void)
{
    int x = 0;
    int y = 20;
    int width = 10;
    int height = 10;
    int dx = 1;  // 移动方向

    while (1) {
        u8g2_FirstPage(&u8g2);

        do {
            // 绘制移动方块
            u8g2_DrawBox(&u8g2, x, y, width, height);
        } while (u8g2_NextPage(&u8g2));

        Delay_ms(10); // 延时 50ms
        // 更新位置
        x += dx;

        if (x + width >= u8g2_GetDisplayWidth(&u8g2) || x <= 0) {
            dx = -dx;    // 碰到边界反向
        }
    }
}

int main(void)
{
    I2C1_Init();
    U8G2_Init(&u8g2);
    simple_animation();  
}
