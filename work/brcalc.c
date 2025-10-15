#include <stdio.h>
#include "hw.h"
#include "serial.h"

const long br_tab[]= {
	110,
	150,
	300,
	600,
	1200,
	2400,
	4800,
	9600,
	19200,
	38400,
	57600,
	115200,
	0
};

const long clk_tab[]= {
	2000000,
	4000000,
	8000000,
	16000000,
	11059200,
	22118400,
	0
};

/*
CLK=  2000000 BR=    110   r= 0xfdc8 br=    110 0
CLK=  2000000 BR=    150   r= 0xfe60 br=    150 0
CLK=  2000000 BR=    300   r= 0xff30 br=    300 0
CLK=  2000000 BR=    600   r= 0xff98 br=    600 0
CLK=  2000000 BR=   1200   r= 0xffcc br=   1201 -1
CLK=  2000000 BR=   2400   r= 0xffe6 br=   2403 -3
CLK=  2000000 BR=   4800   r= 0xfff3 br=   4807 -7
CLK=  2000000 BR=   9600   r= 0xfffa br=  10416 -816
CLK=  2000000 BR=  19200   r= 0xfffd br=  20833 -1633
CLK=  2000000 BR=  38400   r= 0xffff br=  62500 -24100
CLK=  2000000 BR=  57600   r= 0xffff br=  62500 -4900
CLK=  2000000 BR= 115200   r= 0x0000 br=      0 115200
CLK=  4000000 BR=    110   r= 0xfb90 br=    110 0
CLK=  4000000 BR=    150   r= 0xfcbf br=    150 0
CLK=  4000000 BR=    300   r= 0xfe60 br=    300 0
CLK=  4000000 BR=    600   r= 0xff30 br=    600 0
CLK=  4000000 BR=   1200   r= 0xff98 br=   1201 -1
CLK=  4000000 BR=   2400   r= 0xffcc br=   2403 -3
CLK=  4000000 BR=   4800   r= 0xffe6 br=   4807 -7
CLK=  4000000 BR=   9600   r= 0xfff3 br=   9615 -15
CLK=  4000000 BR=  19200   r= 0xfffa br=  20833 -1633
CLK=  4000000 BR=  38400   r= 0xfffd br=  41666 -3266
CLK=  4000000 BR=  57600   r= 0xfffe br=  62500 -4900
CLK=  4000000 BR= 115200   r= 0xffff br= 125000 -9800
CLK=  8000000 BR=    110   r= 0xf720 br=    110 0
CLK=  8000000 BR=    150   r= 0xf97e br=    150 0
CLK=  8000000 BR=    300   r= 0xfcbf br=    300 0
CLK=  8000000 BR=    600   r= 0xfe60 br=    600 0
CLK=  8000000 BR=   1200   r= 0xff30 br=   1201 -1
CLK=  8000000 BR=   2400   r= 0xff98 br=   2403 -3
CLK=  8000000 BR=   4800   r= 0xffcc br=   4807 -7
CLK=  8000000 BR=   9600   r= 0xffe6 br=   9615 -15
CLK=  8000000 BR=  19200   r= 0xfff3 br=  19230 -30
CLK=  8000000 BR=  38400   r= 0xfffa br=  41666 -3266
CLK=  8000000 BR=  57600   r= 0xfffc br=  62500 -4900
CLK=  8000000 BR= 115200   r= 0xfffe br= 125000 -9800
CLK= 16000000 BR=    110   r= 0xee3f br=    110 0
CLK= 16000000 BR=    150   r= 0xf2fb br=    150 0
CLK= 16000000 BR=    300   r= 0xf97e br=    300 0
CLK= 16000000 BR=    600   r= 0xfcbf br=    600 0
CLK= 16000000 BR=   1200   r= 0xfe60 br=   1201 -1
CLK= 16000000 BR=   2400   r= 0xff30 br=   2403 -3
CLK= 16000000 BR=   4800   r= 0xff98 br=   4807 -7
CLK= 16000000 BR=   9600   r= 0xffcc br=   9615 -15
CLK= 16000000 BR=  19200   r= 0xffe6 br=  19230 -30
CLK= 16000000 BR=  38400   r= 0xfff3 br=  38461 -61
CLK= 16000000 BR=  57600   r= 0xfff8 br=  62500 -4900
CLK= 16000000 BR= 115200   r= 0xfffc br= 125000 -9800

CLK= 11059200 BR=    110   r= 0xf3bb br=    110 0
CLK= 11059200 BR=    150   r= 0xf700 br=    150 0
CLK= 11059200 BR=    300   r= 0xfb80 br=    300 0
CLK= 11059200 BR=    600   r= 0xfdc0 br=    600 0
CLK= 11059200 BR=   1200   r= 0xfee0 br=   1200 0
CLK= 11059200 BR=   2400   r= 0xff70 br=   2400 0
CLK= 11059200 BR=   4800   r= 0xffb8 br=   4800 0
CLK= 11059200 BR=   9600   r= 0xffdc br=   9600 0
CLK= 11059200 BR=  19200   r= 0xffee br=  19200 0
CLK= 11059200 BR=  38400   r= 0xfff7 br=  38400 0
CLK= 11059200 BR=  57600   r= 0xfffa br=  57600 0
CLK= 11059200 BR= 115200   r= 0xfffd br= 115200 0
CLK= 22118400 BR=    110   r= 0xe775 br=    110 0
CLK= 22118400 BR=    150   r= 0xee00 br=    150 0
CLK= 22118400 BR=    300   r= 0xf700 br=    300 0
CLK= 22118400 BR=    600   r= 0xfb80 br=    600 0
CLK= 22118400 BR=   1200   r= 0xfdc0 br=   1200 0
CLK= 22118400 BR=   2400   r= 0xfee0 br=   2400 0
CLK= 22118400 BR=   4800   r= 0xff70 br=   4800 0
CLK= 22118400 BR=   9600   r= 0xffb8 br=   9600 0
CLK= 22118400 BR=  19200   r= 0xffdc br=  19200 0
CLK= 22118400 BR=  38400   r= 0xffee br=  38400 0
CLK= 22118400 BR=  57600   r= 0xfff4 br=  57600 0
CLK= 22118400 BR= 115200   r= 0xfffa br= 115200 0
*/

void
main(void)
{
	long br, d;
	unsigned int r;
	int bri, clki;
	beallitas();
	for (clki= 0; clk_tab[clki]>0; clki++)
	{
		for (bri= 0; br_tab[bri]>0; bri++)
		{
			r= 65536-(clk_tab[clki]/(32*br_tab[bri]));
			br= clk_tab[clki]/(32*(65536-r));
			d= br_tab[bri]-br;
			printf("CLK= %8ld BR= %6ld   r= 0x%04x br= %6ld %ld\n", clk_tab[clki], br_tab[bri], r, br, d);
		}
	}
}
