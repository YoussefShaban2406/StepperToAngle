
/* 
 * File:   main.c
 * Author: youssef shaban
 *
 * Created on February 19, 2023, 1000:27 PM
 */
/**********INCLUDES**********/
#include "MCAL_Layer/GPIO/GPIO.h"
#include "HAL_Layer/Stepper_Motor/Stepper.h"
/*****MACRO-DECLARATIONS*****/

/*****FUNCTIONS-DECLARATIONS*****/
void Init(void);
void LEFT_HIP_START_PROGRAM(void);
/***DATA-TYPE-DECLARATIONS***/

/**MAIN**/
void main(void){
    Init();
    Stepper_Full_Drive_Set_Angle(90);

    while(1){
//        if((GPIO_Get_Pin_Value(PB4) == STD_LOW)){
//            LEFT_HIP_START_PROGRAM();
//        }
    }
    return(0);
}

void Init(void){
    GPIO_Set_Pin_Direction(PB4, GPIO_INPUT);
    GPIO_Set_Pin_Value(PB4, GPIO_HIGH);

    Stepper_init();
}

void LEFT_HIP_START_PROGRAM(void){
    Stepper_Full_Drive_Set_Angle(-103);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-1);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-1);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-2);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-3);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-4);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-1);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-5);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-2);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-3);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(-1);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(2);
    _delay_ms(1000);
    Stepper_Full_Drive_Set_Angle(4);
}
