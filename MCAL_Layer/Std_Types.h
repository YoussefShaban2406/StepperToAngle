/* 
 * File:   Std_Types.h
 * Author: youssef shaban
 *
 * Created on February 19, 2023, 10:31 PM
 */

#ifndef STD_TYPES_H
#define	STD_TYPES_H

/**********INCLUDES**********/
#include <stdio.h>
#include <stdlib.h>
/*****MACRO-DECLARATIONS*****/
#define STD_HIGH    0x01
#define STD_LOW     0x00

#define STD_ON      0x01
#define STD_OFF     0x00

#define STD_ACTIVE  0x01
#define STD_IDLE    0x00

#define BIT_MASK    (uint8)1

#define E_OK        (Std_ReturnType)0x01
#define E_NOT_OK    (Std_ReturnType)0x00
/*****MACRO-FUNCTIONS-DECLARATIONS*****/
#define HWREG(_X)   (*((volatile uint8 *)(_X)))

#define SET_BIT(REG, BIT_POS)        ((REG) |= (BIT_MASK << (BIT_POS)))
#define CLEAR_BIT(REG, BIT_POS)      ((REG) &= ~(BIT_MASK << (BIT_POS)))
#define TOGGLE_BIT(REG, BIT_POS)     ((REG) ^= (BIT_MASK << (BIT_POS)))  
#define GET_BIT(REG, BIT_POS)        ((REG >> BIT_POS) & BIT_MASK)
/***DATA-TYPE-DECLARATIONS***/
typedef unsigned char   boolean;        //True or False

typedef unsigned char   uint8;          //unsigned 8 Bit
typedef unsigned short  uint16;         //unsigned 16 Bit
typedef unsigned long   uint32;         //unsigned 32 Bit

typedef signed char     sint8;          //unsigned 8 Bit
typedef signed short    sint16;         //unsigned 16 Bit
typedef signed long     sint32;         //unsigned 32 Bit

typedef float           float32;        //unsigned 32 Bit
typedef uint8   Std_ReturnType;
#endif	/* STD_TYPES_H */

