#include <reg51.h>
char n[]={0X81,0XF3,0X49,0X61,0X33,0X25,0X05,0XF1,0X01,0X31};

void delay(int a){
	int i;
	for(i=0;i<a;i++);
}
void main(){
	while(1){
		int c;
	for(c=0;c<10;c++){
		P2  = n[c];
		delay(30000);
	}
	}
	
}