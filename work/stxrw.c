
void
main(void)
{
  volatile unsigned int i, j= 0;
  __xdata char *p= (__xdata char *)0;
  for (i= 1; i; i++)
    {
      char c= p[i];
      p[i]= i&0xff;
      if (p[i] != i&0xff)
	j++;
      p[i]= c;
    }
  * (char __idata *) 0 = * (char __xdata *) 0x7654;
}
