///delay
typedef unsigned int U32;
void delay_millisecond(U32);
void delay_seconds(U32);
void delay_millisecond(U32 ms)
{
T0PR=15000-1;
T0TCR=0x01;
while(T0TC<ms);
T0TCR|=0x02;
T0TCR=0x00;
}

void delay_second(U32 seconds)
{
T0PR=15000000-1;
T0TCR=0x01;
while(T0TC<seconds);
T0TCR|=0x02;
T0TCR=0x00;
}

void delay_ms(unsigned int ms)
{
unsigned int i;
for(;ms>0;ms--)
for(i=12000;i>0;i--);
}
//buzzer
void buzzer (void);
void buzzer(void)
{
IODIR0|=1<<17;
IOCLR0=1<<17;
delay_millisecond(200);
IOSET0=1<<17;
}
