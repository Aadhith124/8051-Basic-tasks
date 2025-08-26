#include <reg51.h>
sbit r1 = P3^0;
sbit r2 = P3^1;
sbit r3 = P3^2;
sbit c1 = P3^3;
sbit c2 = P3^4;
sbit c3 = P3^5;
sbit c4 = P3^6;
sbit rs = P1^0;
sbit rw = P1^1;
sbit e = P1^2;

void keypad();
void delay();
void lcd();
void dat(unsigned char a);
void show(unsigned char *s);
void lcd_print(unsigned char a);

void dat(unsigned char a){
 P2=a;
rs=1;
rw=0;
e=1;
delay();
e=0;
}

void lcd_print(unsigned char a){
 P2=a;
rs=1;
rw=0;
e=1;
delay();
e=0;
}
void keypad(){
	r1=0; // code_for_Row1
	r2=r3=c1=c2=c3=c4=1;
	if(r1==c1){
		while(r1==c1);
			lcd_print('1');
	}
	else if(r1==c2){
		while(r1==c2);
			lcd_print('4');
		//dat('4');
	}
	else if(r1==c3){
		while(r1==c3);
			lcd_print('7');
		//dat('7');
	}
	else if(r1==c4){
		while(r1==c4);
			lcd_print('*');
		//dat('*');
	}
	r2=0; // code_for_Row2
	r1=r3=c1=c2=c3=c4=1;
	if(r2==c1){
		while(r2==c1);
			lcd_print('2');
	}
	else if(r2==c2){
		while(r2==c2);
			lcd_print('5');
	}
	else if(r2==c3){
		while(r2==c3);
			lcd_print('8');
	}
	else if(r2==c4){
		while(r2==c4);
			lcd_print('0');
	}
	r3=0; // code_for_Row3
	r2=r1=c1=c2=c3=c4=1;
	if(r3==c1){
		while(r3==c1);
			lcd_print('3');
	}
	else if(r3==c2){
		while(r3==c2);
			lcd_print('6');
	}
	else if(r3==c3){
		while(r3==c3);
			lcd_print('9');
	}
	else if(r3==c4){
		while(r3==c4);
			lcd_print('#');
	}
}



void display(){
	
	
	
		dat('a');
		delay();
		show("Aadhith");
		delay();
	
}

void delay(){
int i;
for(i=0;i<1000;i++);}
void cmd(unsigned char a){
 P2=a;
rs=0;
rw=0;
e=1;
delay();
e=0;}
void lcd(){
 cmd(0X38);
 cmd(0X0e);
	cmd(0X01);
	cmd(0X06);
	cmd(0X0c);
	cmd(0X80);
}


void show(unsigned char *s){
while(*s){
dat(*s++);
}
}
void main(){
	lcd();
	while(1){
		//display();
		keypad();
	}
}