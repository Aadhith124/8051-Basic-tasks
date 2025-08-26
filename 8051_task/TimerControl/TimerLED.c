#include <reg51.h>
sbit led = P2^0;

void delay();
void count();

int main(){
	
	while(1){
	led =1;
	//TR0=1;
	delay();
	led = 0;
	delay();
	}
	
}

void delay(){
TMOD = 0x01; // timer for counter 0x05
TH0 = 0XFC;
TL0 = 0X66;
TR0 = 1;         // add a button in the p3.4 port 
while(TF0==0);
TF0=0;
TR0=0;
}