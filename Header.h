1 extern void uart_init(unsigned int baud);
  2 extern unsigned char uart_rx(void);
  3 extern void uart_tx(unsigned char data);
  4 extern void uart_tx_string(char *ptr);
  5 extern void uart_float(float num);
  6 extern void uart_integer( signed int num);
  7 extern void uart_float(float num);
  8 
  9 
 10 extern void delay_ms(unsigned int ms);
 11 extern void delay_sec(unsigned int sec);
 12 typedef unsigned char u8;
 13 typedef signed char s8;
 14 typedef unsigned int u32;
 15 typedef signed int s32;
 16 typedef unsigned short int u16;
 17 typedef signed short int s16;
 18 
 19 
 20 extern void lcd_data(unsigned char data);
 21 extern void lcd_cmd(unsigned char cmd);
 22 extern void lcd_init(void);
 23 extern void lcd_string(char *ptr);
 24 
