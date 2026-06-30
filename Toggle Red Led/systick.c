#include "stm32f401rbt6.h"
#include "systick.h"

void delayMs(int ms)
{
    // 16000 cycles for 1ms delay at 16 MHz internal clock
    SysTick->LOAD = 0x3E80; 
    
    for(int i = 0x00; i < ms; i++)
    {
        SysTick->VAL = 0x00; // Clear current value and COUNTFLAG
        SysTick->CTRL = 0x05; // Set Enable (Bit 0) and Processor Clock (Bit 2)
        
        // Wait until COUNTFLAG (Bit 16) becomes 1
        while((SysTick->CTRL & (0x01 << 16)) == 0x00); 
        
        SysTick->CTRL = 0x00; // Stop the timer cleanly
    }
}