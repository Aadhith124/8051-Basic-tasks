#include <reg51.h>
sbit b1 = P1^0;
sbit b2 = P1^1;
sbit b3 = P1^2;
sbit b4 = P1^3;

void main(){
	if (b1==1 && b2==1 && b3==1 && b4==1){
	P2 = 0X00;
	}
	 else if(b1 == 0){
	 P2 = 0X55;
	 
	 }
	 else if(b2==0){
	 P2 = 0XCC;
	 
	 }
	 else if(b3==0){
	 P2 = 0X5C;
	 
	 }
	 else if(b4==0){
	 P2 = 0XC5;
		
		
	 }
 }
	 
 
