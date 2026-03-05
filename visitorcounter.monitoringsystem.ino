#include <LiquidCrystal.h>
const int rs = 8, en = 9, d4 = 10, d5 = 11, d6 = 12, d7 = 13;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
int count;
void setup() 
{
  
    lcd.begin(16, 2);
    lcd.clear();
     lcd.setCursor(0, 0);
       lcd.print("visitor counter");
        lcd.setCursor(0, 1);
       lcd.print("monitor system");
       delay(2000);
       pinMode(2,OUTPUT);
pinMode(3,OUTPUT);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
pinMode(6,INPUT);
pinMode(7,INPUT);
       
}

void loop() 
{
  if(digitalRead(6))
{
  count++;
  delay(500);
}
if(digitalRead(7))
{
  count--;
  delay(500);
}
  lcd.clear();
    lcd.setCursor(0,0);
     lcd.print("count");
    lcd.print(count);
      delay(500);

if(count>0 && count<=5)
{
  digitalWrite(2,HIGH);
  digitalWrite(3,LOW);
  digitalWrite(4,LOW);
  digitalWrite(5,LOW);
}
  else if(count>5 && count<=10)
  {
    digitalWrite(2,HIGH);
    digitalWrite(3,HIGH);
    digitalWrite(4,LOW);
    digitalWrite(5,LOW);
  }
    else if(count>10 && count<=15)
    {
      digitalWrite(2,HIGH);
      digitalWrite(3,HIGH);
      digitalWrite(4,HIGH);
      digitalWrite(5,LOW);
    }
      else if(count>15 && count<+20)
      {
        digitalWrite(2,HIGH);
        digitalWrite(3,HIGH);
        digitalWrite(4,HIGH);
        digitalWrite(5,HIGH);
      }
      else
      {
        digitalWrite(2,LOW);
        digitalWrite(3,LOW);
        digitalWrite(4,LOW);
        digitalWrite(5,LOW);

      }
    }


 