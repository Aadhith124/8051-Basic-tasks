#include <reg51.h>



// Define LED pin
sbit LED = P2^0;
sbit motor = P2^1;

void onOff(void) interrupt 0 // ISR for External Interrupt 0
{
    LED = !LED; // Toggle LED
    // Note: IE0 flag is cleared automatically for edge-triggered
}
void motorOn() interrupt 2
{ 

	motor = !motor;
	//for(i=0;i<5000;i++);
	//motor = 0;
}	

void main(void)
{
    // Configure INT0 as edge-triggered
    IT0 = 1;	// 1 = edge-triggered, 0 = level-triggered
    IT1 = 1;
		EX0 = 1;    // Enable External Interrupt 0
		EX1 = 1;
    EA = 1;     // Enable global interrupts

    // Initialize LED
    LED = 0;
		motor = 0;

    while(1)
    {
        // Main loop does nothing, interrupt handles LED toggle
    }
}