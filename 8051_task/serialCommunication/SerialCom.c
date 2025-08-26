#include<reg51.h>

int main()
{
    SCON = 0x50; // 0101 0000 Use MODE 1 and REN-Receiver enable.
    TMOD = 0x20; // 0010 0000 Enable Timer(T/C) 8-bit auto-reload Mode-2.
    TH1 = TL1 = 0xFD; // Timer high overflow flag fill and then store Timerlow.
    TR1 = 1;
    SBUF = 'A';
    while(TI == 0);
    TI = 0;
    while(1);
}
