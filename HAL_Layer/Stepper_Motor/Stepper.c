#include "Stepper.h"

void Stepper_init(void){
    GPIO_Set_Pin_Direction(STEPPER_PIN_1, GPIO_OUTPUT);
    GPIO_Set_Pin_Direction(STEPPER_PIN_2, GPIO_OUTPUT);
    GPIO_Set_Pin_Direction(STEPPER_PIN_3, GPIO_OUTPUT);
    GPIO_Set_Pin_Direction(STEPPER_PIN_4, GPIO_OUTPUT);
}

void Stepper_Full_Drive(uint8 step){
    switch(step){
        case 0:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_HIGH);
            break;   
        case 1:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);

            break;
        case 2:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);

            break;
        case 3:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_HIGH);
            break;
    }
}

void Stepper_Half_Drive(uint8 step){
    switch(step){
        case 0:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);
            break;
        case 1:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);
            break;
        case 2:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);
            break;
        case 3:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);
            break;
        case 4:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_LOW);
            break;
        case 5:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_HIGH);
            break;
        case 6:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_HIGH);
            break;
        case 7:
            GPIO_Set_Pin_Value(STEPPER_PIN_1, GPIO_HIGH);
            GPIO_Set_Pin_Value(STEPPER_PIN_2, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_3, GPIO_LOW);
            GPIO_Set_Pin_Value(STEPPER_PIN_4, GPIO_HIGH);
            break;
    }
}

void Stepper_Full_Drive_Set_Angle(sint16 angle){
    /************Define-Local_Variables*********/
    int seq =0, step =0, NumberOfSeq = 0;
    /************Check-Angle-Sign***************/
    if(angle >= 0){
        NumberOfSeq = (int)((sint16)angle/(float)(MICRO_STEP)); // when given angle
    }
    else{
        NumberOfSeq = (int)((sint16)(-angle)/(float)(MICRO_STEP)); // when given angle
    }
    /************Start-Sequence-Of-Stepping*****/
    if(angle >= 0){
        /*Angle is Positive*/
        for(seq =0; seq < NumberOfSeq; seq++){
            step++;
            if(step > 3)step =0;
            Stepper_Full_Drive(step);
            _delay_ms(50);//this delay is for the speed of the stepper motor
        }
    }
    else{
        /*Angle is Negative*/
        for(seq =0; seq < NumberOfSeq; seq++){
            step--;
            if(step < 0)step =3;
            Stepper_Full_Drive(step);
            _delay_ms(50);//this delay is for the speed of the stepper motor
        }
    }    
}

void Stepper_Half_Drive_Set_Angle(sint16 angle){
    /************Define-Local_Variables*********/
    int seq =0, step =0, NumberOfSeq = 0;
    /************Check-Angle-Sign***************/
    if(angle >= 0){
        NumberOfSeq = (int)(angle/(float)(MICRO_STEP)); // when given angle
    }
    else{
        NumberOfSeq = (int)((-angle)/(float)(MICRO_STEP)); // when given angle
    }
    /************Start-Sequence-Of-Stepping*****/
    if(angle >= 0){
        /*Angle is Positive*/
        for(seq =0; seq < NumberOfSeq; seq++){
            step++;
            if(step > 7)step =0;
            Stepper_Half_Drive(step);
            _delay_ms(50);//this delay is for the speed of the stepper motor
        }
    }
    else{
        /*Angle is Negative*/
        for(seq =0; seq < NumberOfSeq; seq++){
            step--;
            if(step < 0)step =7;
            Stepper_Half_Drive(step);
            _delay_ms(50);//this delay is for the speed of the stepper motor
        }
    }    
}
