MAIN		= bootld2

OTHERS		= sernoi f020 br_setup print

include sdcc.mk

LDFLAGS		= --code-loc 0xe000 \
		  --code-size 0x1dc0
#		  -Wl-bHOME=0xe000
