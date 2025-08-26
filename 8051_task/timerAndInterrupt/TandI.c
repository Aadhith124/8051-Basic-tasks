#include <reg51.h>

sbit led1 = P2^0;
sbit led2 = P2^1;
sbit led3 = P2^2;
sbit led4 = P2^3;
sbit b1 =  P1^0;
sbit b2 = P1^1;

void delay(int a){
	int i;
	for(i=0;i<a;i++);
}
void led1on () interrupt 0
{
	led1 = 1;
	delay(1000);
	led1 = 1;
}
void led2on () interrupt 2
{
led2 = 1;
	delay(1000);
	led2 = 1;
}
void main(){
 EA =1 ;
	ET1 =1;
	EX1 = 1;
	ET0 = 1;
	EX0 = 1;
	TMOD = 0X11;
	TH0 = 0x00;
	TL0=0X00;
	TH1=0X00;
	TL1=0X00;

	while(1){
		led1 = 0;
	led2 = 0;
		led3 =0;
		led4 =0;
		
		if(b1 == 0){
			TR0 = 1;
			led3 = 1;
			delay(1000);
			TR0 = 0;
			TF0 =0;
			led3=0;
			delay(1000);
	}
		if(b2 == 0){
			TR1 = 1;
			led4 = 1;
			delay(1000);
			TR1 = 0;
			TF1 =0;
			led4=0;
			delay(1000);
	}
}
}