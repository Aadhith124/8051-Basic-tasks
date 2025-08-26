#include <reg51.h>
char n[]={0X81,0XF3,0X49,0X61,0X33,0X25,0X05,0XF1,0X01,0X31};
void display(){
	int a =30000;
		int i;
	for(i=0;i<a;i++);
}
void green(){
		for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
}
void yellow(){	
	for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
}

void delay(){
	int a =10000;
		int i;
	for(i=0;i<a;i++);
}
void main(){
 int c;
 while(1){
	P1 = 0X04;
	 P2 = 0X32;
	 delay();
		for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X52;
	 delay();
	for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X84;
	 delay();
	for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X8A;
	 delay();
	for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X92;
	 delay();
	for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X0C;
	 P2 = 0X90;
	 delay();
		for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X91;
	 delay();
		for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X92;
	 delay();
		for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X01;
	 P2 = 0X92;
	 delay();
		for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X02;
	 P2 = 0X92;
	 delay();
		for(c=0;c<5;c++){
		P3 = n[c];
		display();
	}
	P1 = 0X04;
	 P2 = 0X92;
	 delay();
	 
	for(c=0;c<10;c++){
		P3 = n[c];
		display();
	}
 }
}