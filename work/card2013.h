/* card2013.h */

#ifndef CARD2013_HEADER
#define CARD2013_HEADER

#if defined SDCC || defined __SDCC
#define BTN5 P3_5
#define BTN4 P3_4
#define BTN3 P3_3
#define BTN2 P3_2
#else
#define BTN5 P3.5
#define BTN4 P3.4
#define BTN3 P3.3
#define BTN2 P3.2
#endif

#define LED4 0x10
#define LED5 0x20
#define LED6 0x40
#define LED7 0x80
#define LED_MASK (LED4|LED5|LED6|LED7)

#define LED P7


#endif

/* End of card2013.h */
