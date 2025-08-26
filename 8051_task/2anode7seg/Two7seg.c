#include <reg51.h>
char n[]={0X81,0XF3,0X49,0X61,0X33,0X25,0X05,0XF1,0X01,0X31};
sbit b = P0^7;
sbit e = P0^6;

void delay(int a){
	int i;
	for(i=0;i<a;i++);
}
void main(){
	while(1){
		int c,p;
	for(c=0;c<10;c++){
		e = 1 ;
		P2  = n[c];
		delay(1000);
		
		for(p=0;p<10;p++){
			b =1;
			P2 =n[p];
			delay(1000);
			
		}
	}
	}
	
}