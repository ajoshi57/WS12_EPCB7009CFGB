/****************************************************
  FILE NAME     : f99-struct-tripcntrs.h
  ORIGINATOR    : A Joshi
  LAST EDITED   : 17 DEC 2026
  PROJECT       : WS12_EPCB7011
  Target        : TM4C129DNCPDT
  Crystal       : 25.0000Mhz
  PLL Oper      : 480MHz
 ****************************************************/
/**/



#ifndef C66_TRIPCNTRS_INC_F99_STRUCT_TRIPCNTRS_H_
#define C66_TRIPCNTRS_INC_F99_STRUCT_TRIPCNTRS_H_

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "f01-defines.h"

typedef struct __attribute__((__packed__)) _tripcntrs_
{
    //No of words = 80
    uint32_t inputcnt[MAX_INCHANS];      //4,  16
    uint32_t outputcnt[MAX_OUTCHANS];    //16, 64
    //
} TRIPCNTRS_T;



#endif /* C66_TRIPCNTRS_INC_F99_STRUCT_TRIPCNTRS_H_ */
