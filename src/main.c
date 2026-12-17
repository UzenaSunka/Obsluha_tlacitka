#include "main.h"
#include "daughterboard.h"
#include "milis.h"
#include <stdbool.h>
#include <stm8s.h>
// #include "delay.h"
// #include "uart1.h"
// #include <stdio.h>


void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1); // taktovani MCU na 16MHz
    init_milis();


    GPIOINIT(DB_LED1, GPIO_MODE_OUT_PP_LOW_SLOW);
}


int main(void)
{

    uint32_t time = 0;
    bool s1 = false;
    init();

    while (1) {
        if (milis() - time > 20) {
            if (PUSH(DB_S1) && !s1) {
                
                REVERSE(DB_LED1);
                time = milis();
                // printf("%ld\n", time);
            }
            s1 = PUSH(DB_S1);
        }
        // delay_ms(333);
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
