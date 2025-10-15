#include "hw.h"

void
main(void)
{
  volatile unsigned int i, j;
  for (j= 0; j<1; j++)
    for (i= 1; i; i++)
      {
	P0= P1+1;
	P1++;
	P2= P3+1;
	P3++;
      }
  * (char __idata *) 0 = * (char __xdata *) 0x7654;
}
