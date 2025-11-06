/*
 * led_blink.c
 *
 * Created: 10/15/2025 9:55:05 AM
 * Author: Sarve
 */

#include <io.h>
#include <delay.h>

void main(void)
{  DDRD.2=1;
   DDRD.3=1;
   DDRD.4=1;
   DDRD.5=1;
while (1)
    {
    PORTD.2=1; 
    PORTD.3=0; 
    PORTD.4=0; 
    PORTD.5=0;
    delay_ms(1000);
    PORTD.2=0;
    PORTD.3=1;
    PORTD.4=0; 
    PORTD.5=0;
    delay_ms(1000);
    
    PORTD.2=0;
    PORTD.3=0;
    PORTD.4=1;
    PORTD.5=0;
    delay_ms(1000);
    
    PORTD.2=0;
    PORTD.3=0;
    PORTD.4=0;
    PORTD.5=1;
    delay_ms(1000);
    }
}
