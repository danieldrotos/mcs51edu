#ifndef SERNOI_HEADER
#define SERNOI_HEADER


extern void serial_init(long int br);
extern void f380_serial_init(void); 

extern unsigned char serial_send(unsigned char c);
extern unsigned char serial_received(void);
extern unsigned char serial_receive(void);

#define kikuld(c) serial_send(c)
#define vetel_volt() serial_received()
#define vett() serial_receive()

extern void serial_dummy(void);


#endif

/* End of sernoi.h */
