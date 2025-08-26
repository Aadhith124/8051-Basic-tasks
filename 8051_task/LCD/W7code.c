#include <reg51.h>
sbit rs = P2^0;
sbit rw = P2^1;
sbit e = P2^2;

void delay();
void lcd();

void dat(unsigned char a);
void show(unsigned char *s);

void main()
{
	lcd();
	
	while(1){
	
		dat(' ');
		delay();
		show("Aadhith....");
		delay();
	}
	
}

void delay(){
int i;
for(i=0;i<1000;i++);}
void cmd(unsigned char a){
 P0=a;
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

void dat(unsigned char a){
 P0=a;
rs=1;
rw=0;
e=1;
delay();
e=0;
}

void show(unsigned char *s){
while(*s){
dat(*s++);
}
}
