#include <reg51.h>
sbit led=P3^0;
void delay(int a)
{
	int i;
	for(i=0;i<a;i++);
}
void main()
{
	while(1)
	{
		led=1;
		P2=0XFF;
		delay(30000);
		led=0;
		P2=0X00;
		delay(30000);
	}
}