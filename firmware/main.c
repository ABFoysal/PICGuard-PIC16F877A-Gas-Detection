/* PICGuard - new example for the pictured 4-bit Proteus wiring.
 * Prepared for Abul Bashar Foysal's portfolio.
 * Reference context: EmbeTronicX gas sensor interfacing example.
 * mikroC PRO for PIC, PIC16F877A, 4 MHz. Not compiled/tested here.
 * Educational prototype only. */
sbit LCD_RS at RC1_bit;
sbit LCD_EN at RC3_bit;
sbit LCD_D4 at RC4_bit;
sbit LCD_D5 at RC5_bit;
sbit LCD_D6 at RC6_bit;
sbit LCD_D7 at RC7_bit;
sbit LCD_RS_Direction at TRISC1_bit;
sbit LCD_EN_Direction at TRISC3_bit;
sbit LCD_D4_Direction at TRISC4_bit;
sbit LCD_D5_Direction at TRISC5_bit;
sbit LCD_D6_Direction at TRISC6_bit;
sbit LCD_D7_Direction at TRISC7_bit;

#define GAS_ACTIVE_LEVEL 1
#define ENABLE_BUZZER 0

void main() {
    unsigned char detected;
    unsigned char previous = 2;
    ADCON1 = 0x06;
    TRISE = 0x07; /* Disable parallel slave port. */
    PORTC = 0;
    PORTD = 0;
    TRISC = 0;
    TRISD = 0xF9; /* RD0 input, RD1/RD2 outputs. */
    RC2_bit = 0; /* LCD R/W: write only. */
    Lcd_Init();
    Lcd_Cmd(_LCD_CLEAR);
    Lcd_Cmd(_LCD_CURSOR_OFF);
    Lcd_Out(1, 1, "PICGuard");
    while (1) {
        detected = (RD0_bit == GAS_ACTIVE_LEVEL);
        /* Write the output latch as a byte to avoid PORT RMW issues. */
        PORTD = detected ? (ENABLE_BUZZER ? 0x06 : 0x02) : 0x00;
        if (detected != previous) {
            if (detected) Lcd_Out(2, 1, "GAS DETECTED!   ");
            else Lcd_Out(2, 1, "NO GAS DETECTED ");
            previous = detected;
        }
        Delay_ms(100);
    }
}
