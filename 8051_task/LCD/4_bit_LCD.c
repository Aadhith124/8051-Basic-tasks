#include <reg51.h>

// Define LCD control and datapins
sbit RS = P2^0;  // Register Select
sbit RW = P2^1;  // Read/Write
sbit EN = P2^2;  // Enable
sbit D4 = P2^4;  // Data bits 4
sbit D5 = P2^5;  // Data bits 5
sbit D6 = P2^6;  // Data bits 6
sbit D7 = P2^7;  // Data bits 7

// Function to create a smalldelay
void delay(int time)
{
    int i, j;
    for(i = 0; i < time; i++)
        for(j = 0; j < 1275; j++);
}

// Function to send 4-bits command or datas
void lcd_nibble(unsigned char value)
{
    D4 = value & 0x01;
    D5 = value & 0x02;
    D6 = value & 0x04;
    D7 = value & 0x08;
    EN = 1;
    delay(1);
    EN = 0;
}

// Function to send command to LCD
void lcd_cmd(unsigned char cmd)
{
     RS = 0;          // Command mode
    RW = 0;        // Write mode
    lcd_nibble(cmd >> 4);    // Send upper 4 bits
    lcd_nibble(cmd & 0x0F);
		
		  // Send lower 4 bits
}

// Function to send data to LCD
void lcd_data(unsigned char dat)
{
    RS = 1;          // Data mode
    RW = 0;          // Write mode
    lcd_nibble(dat >> 4);   // Send upper 4 bits
    lcd_nibble(dat & 0x0F); // Send lower 4 bits
}

// Function to initialize LCD in 4-bits mode
void lcd_init()
{
           // Wait for LCD to power up
    lcd_cmd(0x02);   // Initialize in 4-bits mode
    lcd_cmd(0x28);   // 2 lines, 5x7 matrix
    lcd_cmd(0x0C);   // Display ON, Cursor OFF
    lcd_cmd(0x06);   // Auto increment cursor
    lcd_cmd(0x01);   // Clear display
    delay(5);        // Wait for clear to complete
}

// Function to display a string on LCD
void lcd_print(unsigned char *str)
{
    while(*str)
    {
        lcd_data(*str++);
    }
}

// Main function
void main()
{
		while(1); 
    lcd_init();              // Initialize LCD
    lcd_print("Hello"); // Display message
                   // Infinite loop
}