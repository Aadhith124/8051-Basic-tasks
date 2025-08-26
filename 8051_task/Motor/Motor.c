#include <reg51.h>
sbit b1 = P1^0;
sbit b2 = P1^1;
sbit b3 = P1^2;
sbit b4 = P1^3;

void main(){
 
	 if(b1 == 0){
	 P2 = 0X55;
	 //delay();
	 }
	 else if(b2==0){
	 P2 = 0XCC;
	 //delay();
	 }
	 else if(b3==0){
	 P2 = 0X5C;
	 //delay();
	 }
	 else if(b4==0){
	 P2 = 0XC5;
	 //delay();
		P2 = 0X5C;
		 //delay();
	 }
 }
	 
 
