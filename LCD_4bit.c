#include<reg51.h>

#define LCD_Port  P1 //LCD_Port = P1

sbit RS = P0^0;  //P0.0 = RS
sbit RW = P0^1;  //P0.1 = RW
sbit EN = P0^2;  // P0.2 = Enable

void delay(unsigned int); //forward declaration
void LCD_Initialization(); //Forward Declaration for LCD_Initialization
void LCD_Cmd(char ); //Forward Declaration for LCD_Command
void LCD_Data(char) ; //Forward Declaration for LCD_Data
void LCD_String(char *); // Forward Declaration for LCD_String

void main()
{
	LCD_Initialization(); // Function is called
	LCD_Cmd(0X80); //First row of LCD
	 LCD_String(" Welcome to");
	
	 LCD_Cmd(0XC0); //Second row of LCD 
	 LCD_String(" Envision");
	
	while(1)
	{
		
	}
}
//DELAY Function
void delay(unsigned int t)
{
	int i,j;
	for(i=0;i<t;i++)
	{
		for(j=0;j<1000;j++)
		{
		}
	}
}
//LCD COMMAND Function
void LCD_Cmd(char cmd )
{
	RS = 0; //Command Register
	RW = 0; //Write Operation
	LCD_Port = (cmd & 0XF0); //For Upper Nibble
	EN = 1;
	delay(2);
	EN = 0;
	
	LCD_Port = ((cmd << 4) & 0xF0);  //For Lower Nibble
	EN = 1;
	delay(2);
	EN = 0;
}
	
void LCD_Data(char Data)
{
	RS = 1; //Data Register
	RW = 0; //Write Operation
	LCD_Port = (Data & 0xF0); //Data is sending Upper nibble to LCD Port
	EN = 1;
	delay(2);
	EN = 0;
	
	LCD_Port = ((Data << 4) & 0xF0); // Send lower nibble
	EN = 1;
	delay(2);
	EN = 0;
}

void LCD_Initialization()
{
	delay(5);
	LCD_Cmd(0x02);
	LCD_Cmd(0X28); // Initialization of 16X2 LCD in 4 bitmode
	LCD_Cmd(0X0C); // Display On, Cursor Off
	LCD_Cmd(0X06); // Auto Increment cursor
	LCD_Cmd(0X01); //Clear Display
}
	
void LCD_String(char *str)
{
	while(*str)
	{
		LCD_Data(*str++);
	}
}