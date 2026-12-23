1 #include<lpc21xx.h>
  2 #include"header.h"
  3 #define sw1 ((IOPIN0>>14)&1)
  4 #define sw2 ((IOPIN0>>15)&1)
  5 #define sw3 ((IOPIN0>>16)&1)
  6 #define led  1<<17
  7 #define Bulb 1<<18
  8 #define Fan  1<<19
  9 unsigned int temp;                                                                                                                                                                                                                                                                                                                                                      
 10 int mode;
 11 int main()
 12 {
 13 IODIR0|=led|Bulb|Fan;
 14 IOSET0|=led|Bulb|Fan;
 15 uart_init(9600);
 16 
 17 
 18 while(1)
 19 {
 20 if(sw3==0)
 21 {
 22 while(sw3==0);
 23 mode=1;
 24 }
 25 if(mode==1)
 26 {
 27 IOCLR0=led;     //bluetooth mode
 28 
 29 uart_tx_string("Enter ur options: a) Turn on blulb  b) Turn off bulb  c)Turn on Fan  d) Turn off Fan\r\n");
 30 temp=uart_rx();
 31 uart_tx(temp);
 32 
 33 switch(temp)
 34 {
 35 case 'a':IOCLR0=Bulb;break;
 36 case 'b':IOSET0=Bulb;break;
 37 case 'c':IOCLR0=Fan;break;
 38 case 'd':IOSET0=Fan;break;
 39 }
 40 }
 41 else  //maual mode
 42 {
 43 IOSET0=led;
 44 if(sw1==0)
 45 IOCLR0=Bulb;
 46 else
 47 IOSET0=Bulb;
 48 if(sw2==0)
 49 IOCLR0=Fan;
 50 else
 51 IOSET0=Fan;
 52 }
 53 }
 54 }
