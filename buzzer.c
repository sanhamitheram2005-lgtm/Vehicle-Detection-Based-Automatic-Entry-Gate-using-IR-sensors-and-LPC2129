//buzzer
#include <lpc21xx.h>
#include sss"delay.h"
void buzzer(void)
{
IODIR0|=1<<17;
IOCLR0=1<<17;
delay_millisecond(200);
IOSET0=1<<17;
}


 