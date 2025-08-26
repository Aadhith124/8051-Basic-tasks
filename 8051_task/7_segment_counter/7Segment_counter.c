#include <reg51.h>
char n[]={ 0X7E,0X0C,0XB6,0X9E,0XCC,0XDA,0XFA,0X0E,0XFE,0XCE };
void counter();
void delay(){
	int i;
	for(i=0;i<10000;i++);
}
int main(){
	while(1){
	int a;
	for(a=0;a<10;a++){
		P2 = n[a];
		counter();
	
	}
}
}
void counter(){
 TMOD =0X05;
	TH0 =0Xff;
	TL0=0Xff;
	TR0 = 1;
	while(TF0==0);
	TF0=0;
	TR0=0;
}