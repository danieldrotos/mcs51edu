#include "f380.h"
#include "t0.h"
#include "timer.h"
#include "silprell.h"
#include "card2014.h"

unsigned char allapot= 0;
bit elozo2;
bit on_off;

#define LED2 P2

void kijelzes()
{
  switch (allapot)
    {
    case 0: LED2= LED7|LED6|LED5     ; break;
    case 1: LED2= LED7|LED6|     LED4; break;
    case 2: LED2= LED7|     LED5|LED4; break;
    case 3: LED2=      LED6|LED5|LED4; break;
    }
}

void uj()
{
  allapot++;
  if (allapot > 3)
    allapot= 0;
}

void main(void)
{
  f380_init();
  debounce();
  cnt100= 50;
  kijelzes();
  elozo2= btn2;
  on_off= 1;
  while (1)
    {
      if (!cnt100)
	{
	  cnt100= 50;
	  if (on_off)
	    {
	      uj();
	      kijelzes();
	    }
	}
      if (elozo2 != btn2)
	{
	  elozo2= btn2;
	  if (!btn2)
	    {
	      on_off= !on_off;
	    }
	}
    }
}
