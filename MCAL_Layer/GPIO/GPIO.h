/* 
 * File:   GPIO.h
 * Author: youssef shaban
 *
 * Created on February 19, 2023, 10:27 PM
 */

#ifndef GPIO_H
#define	GPIO_H
/**********INCLUDES**********/
#include "../Std_Types.h"
#include "../hw_reg.h"
/*****MACRO-DECLARATIONS*****/
#define PD0 10
#define PD1 11
#define PD2 12
#define PD3 13
#define PD4 14
#define PD5 15
#define PD6 16

#define PB0 20
#define PB1 21
#define PB2 22
#define PB3 23
#define PB4 24
#define PB5 25
#define PB6 26
#define PB7 27

/*****MACRO-FUNCTIONS-DECLARATIONS*****/

/***DATA-TYPE-DECLARATIONS***/
typedef enum{
    GPIO_INPUT = 0,
    GPIO_OUTPUT
}pin_direction_t;
typedef enum{
    GPIO_LOW = 0,
    GPIO_HIGH
}pin_logic_t;
/*****FUNCTIONS-DECLARATIONS*****/
void GPIO_Set_Pin_Direction(uint8 pin, pin_direction_t dir);
void GPIO_Set_Pin_Value(uint8 pin, pin_logic_t value);
Std_ReturnType GPIO_Get_Pin_Value(uint8 pin);
void GPIO_Toggle_Pin(uint8 pin);


#endif	/* GPIO_H */

