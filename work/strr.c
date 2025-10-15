
void
main(void)
{
  volatile unsigned int i, j;
  __code char *p= (__code char *)0;
  for (i= 1; i; i++)
    j= p[i];
  * (char __idata *) 0 = * (char __xdata *) 0x7654;
}
