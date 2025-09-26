/* 
 * File:   GPIO.c
 * Author: youssef shaban
 *
 * Created on February 19, 2023, 10:27 PM
 */

/**********INCLUDES**********/
#include "GPIO.h"
/*****FUNCTIONS-DEF*****/
void GPIO_Set_Pin_Direction(uint8 pin, pin_direction_t dir){
    uint8 APIN =  pin % 10;
    uint8 APORT = pin / 10;
    switch(dir){
        case GPIO_INPUT:
            switch(APORT){
                case 1: //PORTD
                    CLEAR_BIT(HWREG(DDRD),APIN);
                    break;
                case 2: //PORTB
                    CLEAR_BIT(HWREG(DDRB),APIN);
                    break;
            }
            break;
        case GPIO_OUTPUT:
            switch(APORT){
                case 1:
                    SET_BIT(HWREG(DDRD),APIN);
                    break;
                case 2:
                    SET_BIT(HWREG(DDRB),APIN);
                    break;
            }
            break;
    }
}
void GPIO_Set_Pin_Value(uint8 pin, pin_logic_t value){
    uint8 APIN =  pin % 10;
    uint8 APORT = pin / 10;
    switch(value){
        case GPIO_LOW:
            switch(APORT){
                case 1: //PORTD
                    CLEAR_BIT(HWREG(PORTD),APIN);
                    break;
                case 2: //PORTB
                    CLEAR_BIT(HWREG(PORTB),APIN);
                    break;
            }
            break;
        case GPIO_HIGH:
            switch(APORT){
                case 1:
                    SET_BIT(HWREG(PORTD),APIN);
                    break;
                case 2:
                    SET_BIT(HWREG(PORTB),APIN);
                    break;
            }
            break;
    }
}
Std_ReturnType GPIO_Get_Pin_Value(uint8 pin){
    uint8 APIN =  pin % 10;
    uint8 APORT = pin / 10;
    Std_ReturnType PIN_VALUE = 0;
    switch(APORT){
        case 1://PORTD
            PIN_VALUE = GET_BIT(HWREG(PIND), APIN);
            break;
        case 2://PORTB
            PIN_VALUE = GET_BIT(HWREG(PINB), APIN);
            break;
    }
    return (PIN_VALUE);
}
void GPIO_Toggle_Pin(uint8 pin){
    uint8 APIN =  pin % 10;
    uint8 APORT = pin / 10;
    switch(APORT){
        case 1://PORTD
            TOGGLE_BIT(HWREG(PORTD), APIN);
            break;
        case 2://PORTB
            TOGGLE_BIT(HWREG(PORTB), APIN);
            break;
    }
}