//#include "f020.h"
#include "serial.h"
#include "bootld.h"


unsigned char
silabs_receive()
{
  while (!serial_received())
    reload_code();
  return serial_receive();
}


/* End of silser.c */
