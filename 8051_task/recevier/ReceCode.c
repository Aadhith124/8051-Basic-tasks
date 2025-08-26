#include <reg51.h>

sbit rs = P2^0;
sbit rw = P2^1;
sbit e = P2^2;

void delay(int a){
	int i;
	for(i = 0;i<a;i++);
}
void cmd(unsigned char a){
	P1 = a;
	rw =0;
	rs = 0;
	e =1;
	delay(1000);
	e =0 ;
}
void lcd(){
	cmd(0x38);
	cmd(0x0e);
	cmd(0X01);
	cmd(0x06);
	cmd(0x0C);
	cmd(0x80);
}
void output(unsigned char a){
P1 = a;
rs =1;
rw=0;
e=1;
delay(1000);
e=0;
}

int main(){
char a;
lcd();
SCON = 0x50;
TMOD = 0x20;
TH1 = 0XFD;
TR1=1;

while(RI==0);
a = SBUF;
output(a);
RI =0;
while(1);
}