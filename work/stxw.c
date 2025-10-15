
void
main(void)
{
  volatile unsigned int i;
  __xdata char *p= (__xdata char *)0;
  for (i= 1; i; i++)
    p[i]= i&0xff;
  * (char __idata *) 0 = * (char __xdata *) 0x7654;
}
