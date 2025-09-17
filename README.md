# LCD-8051-Program4
This project demonstrates interfacing a 16x2 LCD with the 8051 microcontroller.
The LCD is used to display characters, strings, or sensor values. It is an essential skill for embedded system learners as it helps in debugging and user interaction.

⚙️ Hardware Requirements

8051 Microcontroller (AT89C51/AT89S52)
16x2 LCD (HD44780 controller-based)
Development board
Power supply (5V DC)

🖥️ Software Requirements
Keil µVision IDE (for C/Assembly coding)

##Program Description
The LCD is connected in 8-bit or 4-bit mode.
Commands (like clear screen, cursor set, etc.) and data (characters to display) are sent to the LCD through data pins.
RS (Register Select), RW (Read/Write), and EN (Enable) pins are used to control the LCD.
