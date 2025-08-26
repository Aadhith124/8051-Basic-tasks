#include <reg51.h>

sbit led1 = P2^0;
sbit led2 = P2^1;

void delay(){
	int i,n=30000;
	for(i=0;i<n;i++);
}
void timer_int() interrupt 1
{ 
	led2 = 1;
	delay();
	led2=0;
	delay();
	TF0 =0;
}

void main(){
	EA = 1;
	//led2=0;
	TMOD = 0x01;
	TH0 = 0x00;
	TL0 = 0x00;
	ET0=1;
	TR0 = 1;
	
	while(1){
		led1=1;
		delay();
	led1=0;
	delay();
	}
}