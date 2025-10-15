#include "hw.h"
#include "bootld.h"


void
reload_code()
{
	CODE_PTR(unsigned char) boot_loader= (CODE_PTR(unsigned char))LOADER_START;
	void (*reprogram)();

	reprogram= (void(*)())LOADER_START;
	/* 76543210
	   00011100 */
	if (/*(boot_loader[0] == 0xff) &&
		(boot_loader[1] == 0xde) &&
		(boot_loader[2] == 0xff) &&
		(boot_loader[3] == 0xad) &&*/
		((P3 & 0x1c) == 0))
		reprogram();
}


/* End of bootld.c */
