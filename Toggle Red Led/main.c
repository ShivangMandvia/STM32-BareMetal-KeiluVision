#include "stm32f401rbt6.h"
#include "gpio.h"
#include "systick.h"

//========================================================
// 1. Main Application
//========================================================
int main(void)
{
    // Initialize the GPIO for the LED 
    led_gpio_init();
    
    while(1)
    {
        led_on();
        delayMs(50);
        
        led_off();
        delayMs(100); // 1300ms OFF as per your original specs
    }
}