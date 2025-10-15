/*    A P1.0-P1.7 kimeneteken mûködtess egy 8 állapotú futófényt
      (szotveres késleltetéssel). A mozgó mintázat a P3.0-P3.1
      bemenetekkel legyen kiválasztható (4 féle). A P3.2 0 értéke
      kapcsolja ki, 1 értéke pedig be a futófényt.
*/

#include "hw.h"

#if defined __SDCC || defined SDCC
#define BEKAPCS P3_2
#elif defined __C51__
#define BEKAPCS P3^2
#else /* IAR4 */
#define BEKAPCS P3.2
#endif

unsigned char mintak[4]= { 0x55, 0x33, 0x0f, 0x7f };
unsigned char aktualis; /* elforgatott ertek */
unsigned char minta;    /* hasznalt minta indexe */
bit kitolt_bit, dummy;

unsigned char allapot= 0;

#define LED P2

void kijelzes()
{
  switch (allapot)
    {
    case 0: LED= 0x10; break;
    case 1: LED= 0x20; break;
    case 2: LED= 0x40; break;
    case 3: LED= 0x80; break;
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
  volatile int i;
  /* kezdoertekek */
  minta= P3 & 3;
  aktualis= mintak[minta];
  P1= aktualis;
  /* vegtelen ciklus */
  while (1)
     {
       if ((P3 & 3) != minta)
         {
           /* mintat valtunk */
	   minta= P3 & 3;
	   aktualis= mintak[minta];
         }
       if (BEKAPCS)
         {
           /* bekapcsolva */
           /* legfelso bit tarolasa egy atmeneti valtozoban */
           kitolt_bit= (aktualis & 0x80)?1:0;
           /* eltolas balra 1-el */
           aktualis<<= 1;
           /* a kitolt bit bemasolasa a jobb oldalra (forgatas) */

	   uj();
	   kijelzes();
	   
           if (kitolt_bit)
	     aktualis|= 1;
           /* eredmeny a kimenetre */
           P1= aktualis;
           /* ures ciklus kesleltetes gyanant */
           for (i=0; i<1000; i++)
	     ;	   
         }
     }
}
