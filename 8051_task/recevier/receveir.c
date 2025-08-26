#include <reg51.h>

sbit rs = P2^0;
sbit rw = P2^1;
sbit e = P2^2;

void delay(int a){
	int i;
	for(i = 0;i<a;i++);
}
void cmd(unsigned char a){
	P0 = a;
	rw =0;
	rs = 0;
	e =1;
	delay(1000);
	e =0 ;
}
void lcd(){
cmd(0X38);
 cmd(0X0e);
	cmd(0X01);
	cmd(0X06);
	cmd(0X0c);
	cmd(0X80);
}
void output(char a){
P0 = a;
rs =1;
rw=0;
e=1;
delay(1000);
e=0;
}
void lcd_string(char *str){
while(*str != '\0'){
output(*str);
str++;
delay(1000);
}
}
int main(){
 
 char a;
 lcd();
 SCON = 0x50;
 TMOD = 0x20;
 TH1 = 0XFD;
 TR1=1;
 while(RI == 0);
	a = SBUF;
	output(a);
	RI = 0;
	
	while(1);
	}
