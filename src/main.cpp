#include <Arduino.h>
#include <LiquidCrystal.h>
LiquidCrystal lcd (2, 3, 4, 5, 6, 7);
int led =11;
int tenue = 8;
int media = 9;
int brillante = 10;
int prendido = 12;
int estado;

void setup() {
  
pinMode(led, OUTPUT);
pinMode(tenue, INPUT);
pinMode(media, INPUT);
pinMode(brillante, INPUT);
pinMode(prendido, INPUT);
lcd.begin(16,2);

}

void loop() {
  
  

  if (digitalRead(tenue) == HIGH){
    
    estado = 1;
    
  } else{

    if (digitalRead(media) == HIGH){
      estado = 2;
      } else{
          
        if (digitalRead(brillante) == HIGH){
          estado = 3;
          } else {
                
               if (digitalRead(prendido) == HIGH){
                  estado = 4;
                }
      }
    }
  } 
    
switch (estado)
{
case 0:
  analogWrite(led, 0);
  lcd.setCursor(0,0);
  lcd.print("LED APAGADO     ");
  lcd.setCursor(0,1);
  lcd.print("DUTY 0%         ");
  break;

  case 1:
  analogWrite(led, 64);
  lcd.setCursor(0,0);
  lcd.print("LED TENUE       ");
  lcd.setCursor(0,1);
  lcd.print("DUTY 25%    ");
  lcd.setCursor(12,1);
  lcd.print("P1   ");
  break;

  case 2:
  analogWrite(led, 127);
  lcd.setCursor(0,0);
  lcd.print("LED MEDIO       ");
  lcd.setCursor(0,1);
  lcd.print("DUTY 50%    ");
  lcd.setCursor(12,1);
  lcd.print("P2   ");
  break;

  case 3:
  analogWrite(led, 191);
  lcd.setCursor(0,0);
  lcd.print("LED BRILLANTE   ");
  lcd.setCursor(0,1);
  lcd.print("DUTY 75%    ");
  lcd.setCursor(12,1);
  lcd.print("P3   ");
  break;

  case 4:
  analogWrite(led, 255);
  lcd.setCursor(0,0);
  lcd.print("LED PRENDIDO    ");
  lcd.setCursor(0,1);
  lcd.print("DUTY 100%   ");
  lcd.setCursor(12,1);
  lcd.print("P4   ");
  break;

default:
  break;
}
  


}
