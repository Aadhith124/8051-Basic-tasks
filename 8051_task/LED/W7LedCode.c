#include<reg51.h>
void delay(int a){
	int i;
	for(i=0;i<a;i++);
}
void main(){
	
	while(1){
		P2=0X01;
		delay(10000);
		P2=0X02;
		delay(10000);
		P2=0X04;
		delay(10000);
		P2=0X08;
		delay(10000);
		P2=0X10;
		delay(10000);
		P2=0X20;
		delay(10000);
		P2=0X40;
		delay(10000);
		P2=0X80;
		delay(10000);
		P2=0xFF;
		delay(30000);
		P2=0X80;
		delay(10000);
		P2=0X40;
		delay(10000);
		P2=0X20;
		delay(10000);
		P2=0X10;
		delay(10000);
		P2=0X08;
		delay(10000);
		
		P2=0X04;
		delay(10000);
		P2=0X02;
		delay(10000);
		P2=0X01;
		delay(10000);
		P2 = 0XFF;
		delay(30000);
		P2=0x00;
		delay(30000);
	}
	
}