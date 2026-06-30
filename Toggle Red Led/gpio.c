#include "stm32f401rbt6.h"
#include "gpio.h"

void led_gpio_init(void)
{
    // Enable Clock for Port B (Set Bit 1 in AHB1ENR)
    RCC->AHB1ENR |= (0x01 << 0x01);
    
    // Dummy read to delay for clock propagation 
    volatile uint32_t dummy = RCC->AHB1ENR;
    (void)dummy; 
    
    // Configure PB13 as General Purpose Output & Open-Drain 
    // (Active-Low configuration for the RaayanMini 5V Red LED)
    GPIOB->MODER = (GPIOB->MODER & ~(0x03 << 26)) | (0x01 << 26);
    //GPIOB->OTYPER |= (0x01 << 13);
}

void led_on(void)
{
    // Turn ON RED LED: Active-LOW (Clear Bit 13 of ODR)
    GPIOB->ODR &= ~(0x01 << 13); 
}

void led_off(void)
{
    // Turn OFF RED LED: Active-HIGH (Set Bit 13 of ODR to Hi-Z)
    GPIOB->ODR |= (0x01 << 13); 
}