#include <reg51.h>
char n[]={ 0X7E,0X0C,0XB6,0X9E,0XCC,0XDA,0XFA,0X0E,0XFE,0XCE };
sbit c = P0^0;
sbit a = P0^1;

void realdealy();
void realdealy(){
	TMOD = 0X01;
	TH0 = 0XFC;
	TL0 = 0X62;
	TR0 =1;
	while(TF0==0);
	TF0=0;
	TR0=0;
}

void green(){
 int j,k,i;
	a=0;
	c=0;
	
	for(i =0 ;i<3;i++){
			for(j=0;j<10;j++){
				for(k=0;k<500;k++){
				a=0;
				c=1;
				P2 = n[i];
				realdealy();

				a=1;
				c=0;
				P2=n[j];
				//ddelay(7000);
				realdealy();
				}
				
		}
	}
 
}
void yellow(){
int j, i,k;
	a=0;
	c=0;
	for(i =0 ;i<1;i++){
			for(j=0;j<5;j++){
				for(k=0;k<500;k++){
				a=0;
			 c=1;
				P2 = n[i];
				//ddelay(5000);
				//realdealy();
				a=1;
				c=0;
				P2=n[j];
				//ddelay(7000);
				realdealy();
				}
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
	
	//4
	P1 = 0X02;
	 P3 = 0X61;
	 green();
	//5
	P1 = 0X02;
	 P3 = 0X51;
	 yellow();
	
	//7
	P1 = 0X03;
	 P3 = 0X09;
	 green();
	//8
	P1 = 0X02;
	 P3 = 0X89;
	 yellow();
	
	//10
	P1 = 0X08;
	 P3 = 0X49;
	 green();
	//11
	P1 = 0X04;
	 P3 = 0X49;
	 yellow();
	
		
	}}