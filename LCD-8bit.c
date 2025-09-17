//LCD Program-1

#include<reg51.h>

#define LCD P1 // Port1 = LCD_Port1

sbit RS = P0^0;   //P0.0 = Register Select
sbit RW = P0^1;   //P0.1 = Read/Write
sbit EN =  P0^2;   // P0.2 = Enable

void delay(unsigned int t)
{
	int i,j;
	for(i=0;i<t;i++)
	{
		for(j=0;j<100;j++)
		{
		}
	}
}



void LCD_CMD(char cmd)
{
	RS = 0; //FOR COMMAND REGISTER
	RW = 0; //For Write Operation
	
	LCD = cmd;
	//For High to LOw Pulse
	EN = 1; //Enable is One
	delay(5);
	EN = 0; //Enable is 0 
}

void LCD_Data(char Data)
{
	RS = 1; //FOR Data REGISTER
	RW = 0; //For Write Operation
	LCD = Data;
	//For High to LOw Pulse
	EN = 1; //Enable is One
	delay(5);
	EN = 0; //Enable is 0 
}

void LCD_Initialize()
{
	delay(10);
	LCD_CMD(0X38); // Initialization of 16X2 LCD in 8bit mode
	LCD_CMD(0X0C); // Display On, Cursor Off
	LCD_CMD(0X06); // Auto Increment cursor
	LCD_CMD(0X01); //Clear Display
}

void main()
{
	LCD_Initialize(); //Initialization of LCD
	while(1)
	{
		 LCD_CMD(0X80); //For first row
	   LCD_Data('P');
	   LCD_Data('O');
	   LCD_Data('O');
	   LCD_Data('J');
		 LCD_Data('A');

	
	   LCD_CMD(0XC0); //For first row
	   LCD_Data('D');
		 LCD_Data('H');
		 LCD_Data('A');
		 LCD_Data('K');
		 LCD_Data('A');
		 LCD_Data('N');
		 LCD_Data('E');
	}
	
}