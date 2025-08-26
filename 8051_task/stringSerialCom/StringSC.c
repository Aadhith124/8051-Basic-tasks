#include <reg51.h>

int main(){
int i;
char str[5]= "hello";
SCON = 0X50;
TMOD = 0X20;
TH1 = 0XFD;
TR1 = 1;

		for(i=0;i<5;i++){
		SBUF = str[i];
		while(TI==0);
		TI=0;
		}
	while(1);
}