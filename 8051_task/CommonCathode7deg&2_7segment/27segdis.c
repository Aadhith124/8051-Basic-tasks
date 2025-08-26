#include <reg51.h>
char n[]={ 0X7E,0X0C,0XB6,0X9E,0XCC,0XDA,0XFA,0X0E,0XFE,0XCE };
sbit c = P3^0;
sbit a = P3^1;
void delay(){
int i;
for( i=0 ; i < 30000 ; i++) ;
}
void main(){
	int j, i;
	for(i =0 ;i<5;i++){
		a=0;
		P2=n[i];
		
	 for(j=0;j<10;j++){
		
		c=0;
		P2= n[j];
		delay();
	}
}
	}