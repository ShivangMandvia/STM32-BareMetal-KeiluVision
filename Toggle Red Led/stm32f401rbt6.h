#ifndef STM32F401RBT6_H
#define STM32F401RBT6_H

#include <stdint.h>

// -------------------------------------------------------------
// 1. RCC Data Structure (Your Working Code)
// -------------------------------------------------------------
typedef struct {
    volatile uint32_t CR;           // Offset: 0x00
    volatile uint32_t PLLCFGR;      // Offset: 0x04
    volatile uint32_t CFGR;         // Offset: 0x08
    volatile uint32_t CIR;          // Offset: 0x0C
    volatile uint32_t AHB1RSTR;     // Offset: 0x10
    volatile uint32_t AHB2RSTR;     // Offset: 0x14
    volatile uint32_t reserved0[2]; // Offset: 0x18, 0x1C (8 bytes reserved)
    volatile uint32_t APB1RSTR;     // Offset: 0x20
    volatile uint32_t APB2RSTR;     // Offset: 0x24
    volatile uint32_t reserved1[2]; // Offset: 0x28, 0x2C (8 bytes reserved)
    volatile uint32_t AHB1ENR;      // Offset: 0x30
} RCC_TypeDef;

// -------------------------------------------------------------
// 2. GPIO Data Structure
// -------------------------------------------------------------
typedef struct {
    volatile uint32_t MODER;    // Offset: 0x00
    volatile uint32_t OTYPER;   // Offset: 0x04
    volatile uint32_t OSPEEDR;  // Offset: 0x08
    volatile uint32_t PUPDR;    // Offset: 0x0C
    volatile uint32_t IDR;      // Offset: 0x10
    volatile uint32_t ODR;      // Offset: 0x14
    volatile uint32_t BSRR;     // Offset: 0x18
    volatile uint32_t LCKR;     // Offset: 0x1C
    volatile uint32_t AFRL;     // Offset: 0x20
    volatile uint32_t AFRH;     // Offset: 0x24
} GPIO_TypeDef;

// -------------------------------------------------------------
// 3. SysTick Data Structure
// -------------------------------------------------------------
typedef struct {
    volatile uint32_t CTRL;     // Offset: 0x00
    volatile uint32_t LOAD;     // Offset: 0x04
    volatile uint32_t VAL;      // Offset: 0x08
    volatile uint32_t CALIB;    // Offset: 0x0C
} SysTick_TypeDef;

// -------------------------------------------------------------
// 4. Base Addresses & Pointer Mapping
// -------------------------------------------------------------
#define RCC_BASE      0x40023800   
#define GPIOB_BASE    0x40020400   
#define SYSTICK_BASE  0xE000E010   

#define RCC           ((RCC_TypeDef *) RCC_BASE)
#define GPIOB         ((GPIO_TypeDef *) GPIOB_BASE)
#define SysTick       ((SysTick_TypeDef *) SYSTICK_BASE)

#endif // STM32F401RBT6_H