#include <reg51.h>

// LCD pin definitions
sbit rs = P2^0; // Register Select
sbit rw = P2^1; // Read/Write
sbit e = P2^2;  // Enable

// Global variables for UART buffer
char buffer[15] = {0}; // Buffer for received string
unsigned char buffer_index = 0; // Buffer index

void delay(unsigned int a) {
    unsigned int i, j;
    for(i = 0; i < a; i++)
        for(j = 0; j < 1275; j++); // Calibrated for 11.0592 MHz, ~50 탎 per outer loop
}

void cmd(unsigned char a) {
    P0 = a;
    rw = 0;
    rs = 0;
    e = 1;
    delay(50); // ~50 탎
    e = 0;
}

void lcd_init() {
    cmd(0x38); // 2 lines, 5x7 matrix
    delay(50);
    cmd(0x0C); // Display ON, cursor OFF
    delay(50);
    cmd(0x01); // Clear display
    delay(2000); // ~2 ms
    cmd(0x06); // Entry mode, increment cursor
    delay(50);
    cmd(0x80); // Set cursor to home
    delay(50);
}

void output(char a) {
    P0 = a;
    rs = 1;
    rw = 0;
    e = 1;
    delay(50); // ~50 탎
    e = 0;
}

void lcd_string(char *str) {
    while(*str != '\0') {
        output(*str);
        str++;
        delay(50); // ~50 탎
    }
}

void serial_ISR() interrupt 4 {
    if(RI==1) { // Check if receiveinterrupt
       // Clear receiveinterrupt flag
        if(buffer_index < 14) { // Prevent buffer overflow
            buffer[buffer_index] = SBUF; // Read received character
            if(buffer[buffer_index] == '\n') { // Check for newline
                buffer[buffer_index] = '\0'; // Null-terminate string
                cmd(0x01); // Clear LCD
                delay(2000); // ~2 ms
                lcd_string(buffer); // Display string
                buffer_index = 0; // Reset buffer index
            } else {
                buffer_index++; // Move to next position
            }
        } else { // Buffer full
            buffer[buffer_index] = '\0'; // Null-terminate
            cmd(0x01); // Clear LCD
            delay(2000); // ~2 ms
            lcd_string(buffer); // Display string
            buffer_index = 0; // Reset buffer index
        }
				 RI = 0; 
    }
}

int main() {
    lcd_init(); // Initialize LCD
    SCON = 0x50; // UART Mode 1, enable receiver
    TMOD = 0x20; // Timer 1, Mode 2 (autreload)
    TH1 = 0xFD;  // 9600 baud for 11.0592 MHz
    TR1 = 1;     // Start Timer 1
    EA = 1;      // Enable global interrupts
    ES = 1;      // Enable serialinterrupt
    while(1) {
        // Main loop remains empty or can perform other tasks
    }
}