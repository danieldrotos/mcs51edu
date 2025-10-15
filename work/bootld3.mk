MAIN		= bootld3

OTHERS		= sernoi print

include sdcc.mk

LDFLAGS		= --code-loc 0xe000 \
		  --code-size 0x1dc0
#		  -Wl-bHOME=0xe000
