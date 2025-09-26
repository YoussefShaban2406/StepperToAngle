/* 
 * File:   Stepper.h
 * Author: youssef shaban
 *
 * Created on February 20, 2023, 10:29 PM
 */

#ifndef STEPPER_H
#define	STEPPER_H

#include "Stepper_cfg.h"
#include <util/delay.h>

void Stepper_init(void);

void Stepper_Full_Drive(uint8 step);
void Stepper_Half_Drive(uint8 step);
void Stepper_Set_Angle(sint16 angle);

#endif	/* STEPPER_H */

