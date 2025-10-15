#include <io51.h>
#include <stdio.h>

#include "sps.h"

void
main(void)
{
	int x;
	
	beallitas();
	kikuld(78);	/* Az ASCII kodot megadhatjuk szamkent */
	kikuld('A');	/* vagy karakterkent is... */
	kikuld('\n');	/* Soremeles */
	printf("%s %d\n", "egy", 1);
	printf("Irj be egy (elojeles) egesz szamot (majd ENTER): ");
	scanf("%d\n", &x);
	printf("kaptam: %d\n", x);
	printf("Most amit beirsz, azt NAGYBETUVEL irom ki...\n");
	while (1)
	{
		char c= vett();
		c^= 0x20;	/* Nagybeture alakitas */
		kikuld(c);
	}
}
