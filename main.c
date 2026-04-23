#include <xc.h>

// CONFIG
#pragma config FOSC = HS
#pragma config WDTE = ON
#pragma config PWRTE = OFF
#pragma config BOREN = ON
#pragma config LVP = ON
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#define _XTAL_FREQ 20000000
#define Baud_rate 9600

// LCD Pins
#define LCD_RS RD2
#define LCD_E  RD3
#define LCD_D4 RD4
#define LCD_D5 RD5
#define LCD_D6 RD6
#define LCD_D7 RD7

// UART Functions
void Initialize_UART(void){
    TRISC6 = 0;
    TRISC7 = 1;
    SPBRG = ((_XTAL_FREQ/16)/Baud_rate) - 1;
    BRGH  = 1;
    SYNC  = 0;
    SPEN  = 1;
    TXEN  = 1;
    CREN  = 1;
}

void UART_send_char(char bt){
    while(!TXIF);
    TXREG = bt;
}

char UART_get_char(){
    if(OERR){
        CREN = 0;
        CREN = 1;
    }
    while(!RCIF);
    return RCREG;
}

// LCD Functions (simplified)
void LCD_Command(unsigned char cmd){
    LCD_RS = 0;
    PORTD = cmd;
    LCD_E = 1;
    __delay_ms(2);
    LCD_E = 0;
}

void LCD_Char(char data){
    LCD_RS = 1;
    PORTD = data;
    LCD_E = 1;
    __delay_ms(2);
    LCD_E = 0;
}

void LCD_String(const char *str){
    while(*str)
        LCD_Char(*str++);
}

void LCD_Init(){
    TRISD = 0x00;
    LCD_Command(0x38);
    LCD_Command(0x0C);
    LCD_Command(0x01);
}

void main(void)
{
    TRISB = 0x00;
    LCD_Init();
    Initialize_UART();

    LCD_String("Home Automation");
    __delay_ms(1000);
    LCD_Command(0x01);

    while(1){
        char val = UART_get_char();

        if(val == '1'){
            RB3 = 1;
            LCD_Command(0x01);
            LCD_String("RELAY1 ON");
        }
        else if(val == '0'){
            RB3 = 0;
            LCD_Command(0x01);
            LCD_String("RELAY1 OFF");
        }
        else if(val == '2'){
            RB4 = 1;
            LCD_Command(0x01);
            LCD_String("RELAY2 ON");
        }
        else if(val == '3'){
            RB4 = 0;
            LCD_Command(0x01);
            LCD_String("RELAY2 OFF");
        }
    }
}
