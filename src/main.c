#include "main.h"
#include "daughterboard.h"
#include "milis.h"
#include <stdbool.h>
#include <stm8s.h>
#include "sonboard.h"
// #include "delay.h"
// #include "uart1.h"
// #include <stdio.h>


void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1); // taktovani MCU na 16MHz
    init_milis();

    
    GPIOINIT(SB_LED4, GPIO_MODE_OUT_PP_LOW_SLOW);
    GPIOINIT(SB_S3, GPIO_MODE_IN_PU_NO_IT);
    
}


int main(void)
{

    uint32_t time = 0;
    bool s1 = false;
    init();

    while (1) {
        if (milis() - time > 20) {
            if (PUSH(SB_S3) && !s1) {

                REVERSE(SB_LED4);
                time = milis();
                // printf("%ld\n", time);
            }
            s1 = PUSH(SB_S3);
        }
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
