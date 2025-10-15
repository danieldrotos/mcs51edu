#ifndef SILPRELL_HEADER
#define SILPRELL_HEADER

#include "hw.h"


#define DEBOUNCE_TIME 10

extern volatile bit btn5, btn4, btn3, btn2;
extern volatile unsigned char cnt100;

extern void debounce(void);


#if defined __SDCC || defined SDCC
extern void t0_isr(void) __interrupt (1);
#elif defined __C51__
extern void T0_int(void);
#else /* IAR4 */
extern interrupt void T0_int(void);
#endif


#endif
