/****************************************************
  FILE NAME     : f01-tripcntrs.h
  ORIGINATOR    : A Joshi
  LAST EDITED   : 17 DEC 2026
  PROJECT       : WS12_EPCB7009
  Target        : TM4C129DNCPDT
  Crystal       : 25.0000Mhz
  PLL Oper      : 480MHz
 ****************************************************/
/**/

#ifndef C66_TRIPCNTRS_INC_F01_TRIPCNTRS_H_
#define C66_TRIPCNTRS_INC_F01_TRIPCNTRS_H_


#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>

/* Kernel includes. */
#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"
#include "semphr.h"

#include "f99-struct-tripcntrs.h"
#include "f01-console.h"
#include "f01-defines.h"
#include "f99-struct-configdbase.h"
#include "f02-uart7.h"
#include "f99-struct-fetchalarms.h"
#include "f02-dbase-access.h"

//fns protos defined here...
int create_mutex_access_tripcntrs(void);
int init_tripcntrs_mutex(void);
int incr_tripcntrs_mutex(uint8_t inputno, ALARMENTRY_T *alarmentry);
int copy_tripcntrs_mutex(TRIPCNTRS_T *tripcntrs);
//
int boot_tripcntrs(void);


#endif /* C66_TRIPCNTRS_INC_F01_TRIPCNTRS_H_ */
