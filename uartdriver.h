 1 #include<lpc21xx.h>
  2 #include<stdio.h>
  3 #include"header.h"
  4 void uart_init(unsigned int baud)
  5 {
  6 unsigned int pclk,result=0;
  7 if(VPBDIV==0X0)
  8 pclk=15000000;
  9 else if (VPBDIV==0x1)
 10 pclk=60000000;
 11 else if(VPBDIV==0x2)
 12 pclk=30000000;
 13 result=pclk/(16*baud);
 14 PINSEL0|=0x00000005;
 15 U0LCR=0x83;
 16 U0DLL=result&0xff;
 17 U0DLM=(result>>8)&0xff;
 18 U0LCR=0x03;
 19 }
 20 #define RDR (U0LSR&1)
 21 unsigned char uart_rx()
 22 {
 23 while(RDR==0);
 24 return U0RBR;
 25 }
 26 #define THRE ((U0LSR>>5)&1)
 27 void uart_tx(unsigned char data)
 28 {
 29 U0THR=data;
 30 while(THRE==0);
 31 }
 32 
 33 
 34 void uart_tx_string(char *ptr)
 35 {
 36 while(*ptr!=0)
 37 {
 38 uart_tx(*ptr);
 39 ptr++;
 40 }
 41 }
 42 
 43 
 44 void uart_integer( signed int num)
 45 {
 46 int a[10],i=0;
 47 if (num==0)
 48 {
 49 uart_tx('0');
 50 }
 51 if(num<0)
 52 {
 53 num=-num;
 54 uart_tx('-');
 55 }
 56 while(num)
 57 {
 58 a[i++]=(num%10)+48;
 59 num=num/10;
 60 }
 61 for(i=i-1;i>=0;i--)
 62 uart_tx(a[i]);
 63 }
 64 
 65 void uart_float(float num)
 66 {
 67 
 68 signed char buf[10];
 69 
 70 sprintf(buf,"%.1f",num);
 71 
 72 uart_tx_string(buf);
 73 
 74 }
