#include <stdio.h>
#include "serial.h"
#include "print.h"

void
main(void)
{
  volatile unsigned int i;
  __code char *p= (__code char *)0;
  serial_init(19200);
  for (i= 1; i<0x4000; i++)
    {
      print_cx(p[i]);
      putchar('\n');
    }
  * (char __idata *) 0 = * (char __xdata *) 0x7654;
}
