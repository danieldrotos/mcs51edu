/*    char *x="..." ->betûk fordítva-> XRAM 0xA0-tól

      Másold át egy szöveg változó tartalmából az XRAM területre
      azokat az adatokat, amelyek betûk (a-z, A-Z) fordított
      sorrendben (az XRAM terület elejére kerüljön a szöveg változó
      utolsó betûje).
*/

#include <ctype.h>

char *x= "23j4hg2jui.TZ.3.34.\"+!234njh";  /* Teszt adat */
char *XRAM;                                /* Külsõ RAM eléréshez */
int i;                                     /* Ciklusváltozó */

void main(void)
{
  /* Külsõ adat-terület kezelése mutatóval */
#if defined __SDCC || defined SDCC
  XRAM= (__xdata char *)0x00a0;
#elif defined __C51__
  XRAM= (char*)0x100a0;
#else /* IAR4 */
  XRAM= (char*)0x100a0;
#endif

  /* Szöveg végének a keresése */
  for (i=0; x[i]; i++)
    ;
  /* Csak a "nem üres" szöveggel kell foglalkozni */
  if (i)
    {
      /* Visszalépés az utolsó karakterre */
      i--;
	
      /* Feldolgozás visszafelé haladva */
      for ( ; i>=0; i--)
	{
	  /* Csak a betûk másolandók */
	  if (isalpha(x[i]))
	    {
	      *XRAM= x[i];
	      XRAM++;
	    }
	}
      *XRAM= '\0';
    }
}
