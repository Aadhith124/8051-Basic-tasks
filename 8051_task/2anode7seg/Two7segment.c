#include <reg51.h>
//unsigned char n[]={0X01,0XF3,0X49,0X61,0X33,0X25,0X05,0XF1,0X01,0X31};
int i;
void delay(int a){
	for(i=0;i<a;i++);
}

void loop(){
	while(1){
		P2 = 0X01;
		delay(10000);
		P2= 0X6F;
		delay(10000);

}
}