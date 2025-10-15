#include <stdio.h>
#include <stdlib.h>

#include "f380.h"
#include "print.h"
#include "serial.h"
#include "card2014.h"
#include "silprell.h"
#include "timer.h"

void
main(void)
{
  char x, y;

  f380_init();
  f380_serial_init();
	debounce();
  term_cls();
	cnt100= 50;
  while (1)
    {
      if (serial_received())
	{
	  char c= serial_receive();
	  x= 1+rand()%79;
	  y= 1+rand()%24;
	  term_color(-1, 1+rand()%7);
		term_xy(x, y);
	  print_c(c);
		LED^= 0x80;
	}
			if (cnt100 == 0)
			{
			  LED^= 0x40;
				cnt100= 50;
			}
    }
}
