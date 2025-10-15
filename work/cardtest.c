#include "card.h"

void
main(void)
{
  card_init();
  set_led4(1);
  for (;;)
    {
      reload_code();
	  /*set_led4(get_button5());*/
      set_led5(get_button4());
      set_led6(get_button3());
      set_led7(get_button2());
    }
}
