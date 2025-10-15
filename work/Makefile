PRJS		= 1mem \
		  2ffeny \
		  2port \
		  2sreg \
		  3ser \
		  4term \
		  antest020 \
		  bootld2 \
		  bootld3 \
		  brcalc \
		  brtest \
		  cardtest \
		  noitest \
		  sertest \
		  silprob \
		  sprob \
		  t0prob \
		  it \
		  demo020 demo380 \
		  st strr stxr stxw stxrw \
		  stt sts stp \
		  3ffeny

all: projects btld380

projects:
	@for p in $(PRJS); do \
		echo "\n*\n* $${p} \n*\n";\
		$(MAKE) -f $${p}.mk;\
	done

btld380: btld380.hex btld_demo380.hex

btld380.hex: bootld3.hex
	srec_cat -disable-sequence-warning $< -intel \
		-gen 0 1 -constant 0x75 \
		-gen 1 2 -constant 0xd9 \
		-gen 2 3 -constant 0 \
		-o $@ -intel

btld_demo380.hex: bootld3.hex demo380.hex
	srec_cat -disable-sequence-warning \
		bootld3.hex -intel \
		demo380.hex -intel -exclude 0 6 \
		demo380.hex -intel -crop 0 3 -offset 3 \
		-gen 0 1 -constant 0x75 \
		-gen 1 2 -constant 0xd9 \
		-gen 2 3 -constant 0 \
		-o $@ -intel

fix:
	@for f in *.[ch]; do \
		echo $$f;\
		fromdos $$f;\
		fromdos $$f;\
		todos $$f;\
	done

clean:
	@for p in $(PRJS); do \
		echo "\n*\n* $${p} \n*\n";\
		$(MAKE) -f $${p}.mk clean;\
	done
