#ifndef SOROS_HEADER
#define SOROS_HEADER


#ifndef bool
#define bool unsigned char
#endif

/* A soros vonal bemeneti bufferenek merete, NE VALTOZTASD MEG! */
#define SOROS_BUFFER_MERET	16


/* Beallitja a globalis valtozok kezdoerteket, valamint a soros vonalat
   9600 baud-ra.
 */
extern void beallitas(void);


/* Egy karakter kikuldese a soros vonalon.
   Megvarja, amig az elozo kikuldott karakter elkuldese befejezodik.
 */
#define kikuld(c) putchar(c)

/* Ellenorzi, hogy van-e vett karakter. Logikai igaz erteket ad,
   ha igen.
 */
extern bool vetel_volt(void);


/* A legregebben vett karaktert adja.
   Ha meg nincs vett karakter, akkor addig var, amig be nem jo egy.
 */
extern char vett(void);


#endif
