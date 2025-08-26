#include <reg51.h>
char n[]={ 0X7E,0X0C,0XB6,0X9E,0XCC,0XDA,0XFA,0X0E,0XFE,0XCE };
sbit c = P0^0;
sbit a = P0^1;
void ddelay(int a){
int i;
for( i=0 ; i < a; i++) ;
}
void green(){
 int j, i;
	for(i =0 ;i<3;i++){
			for(j=0;j<10;j++){
				a=0;
				c=1;
				P2 = n[i];
				ddelay(5000);
				a=1;
				c=0;
				P2=n[j];
				ddelay(7000);
		}
	}
 
}
void red(){
 int j, i;
	for(i =0 ;i<3;i++){
			for(j=0;j<10;j++){
				a=0;
				c=1;
				P2 = n[i];
				ddelay(5000);
				a=1;
				c=0;
				P2=n[j];
				ddelay(7000);
		}
	}
 
}
void yellow(){
int j, i;
	for(i =0 ;i<1;i++){
			for(j=0;j<10;j++){
				a=0;
				c=1;
				P2 = n[i];
				ddelay(5000);
				a=1;
				c=0;
				P2=n[j];
				ddelay(7000);
		}
	}}
void display(){
	int j, i;
	for(i =0 ;i<10;i++){
			for(j=0;j<10;j++){
				a=0;
				c=1;
				P2 = n[i];
				ddelay(10000);
				a=1;
				c=0;
				P2=n[j];
				ddelay(30000);
		}
	}
}

void main(){
  
 while(1){
	 //1
	P1 = 0X02;
	 P3 = 0X4C;
		green();
	//2
	P1 = 0X02;
	 P3 = 0X4A;
	 yellow();
	//3
	P1 = 0X02;
	 P3 = 0X49;
	 red();
	//4
	P1 = 0X02;
	 P3 = 0X61;
	 green();
	//5
	P1 = 0X02;
	 P3 = 0X51;
	 yellow();
	//6
	P1 = 0X02;
	 P3 = 0X49;
	 red();
	//7
	P1 = 0X03;
	 P3 = 0X09;
	 green();
	//8
	P1 = 0X02;
	 P3 = 0X89;
	 yellow();
	//9
	P1 = 0X02;
	 P3 = 0X49;
	 red();
	//10
	P1 = 0X08;
	 P3 = 0X49;
	 green();
	//11
	P1 = 0X04;
	 P3 = 0X49;
	 yellow();
	//12
	P1 = 0X02;
	 P3 = 0X49;
	 red();
		
	}}