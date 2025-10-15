#include "f020.h"
#include "sernoi.h"

void
main()
{
	silabs_init(CLK_22M);
	serial_init(9600);
	br_init(BR_19K);
	while (1)
	{
		char c;
		if (serial_received())
		{
			c= serial_receive();
			serial_send(c);
		}
	}
}
