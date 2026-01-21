//LCD Pin → Arduino / digər
//-------------------------
//1  VSS  → GND
//2  VDD  → 5V
//3  VO   → Pot orta ucu
//    Pot ucları → 5V və GND
//4  RS   → D7
//5  RW   → GND
//6  E    → D6
//11 D4   → D5
//12 D5   → D4
//13 D6   → D3
//14 D7   → D2
//15 A    → 5V (rezistor varsa 220Ω arada)
//16 K    → GND

#include <LiquidCrystal.h>
#include <Servo.h>
int pot = A0;
Servo servo;
// RS, E, D4, D5, D6, D7 pinləri
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);

void setup() {
  lcd.begin(16, 2); 
  Serial.begin(9600);// 16 sütun, 2 sətir
}

void loop() {
  int value = analogRead(pot);
  value = map(value, 0, 1023, 0, 180);
  lcd.setCursor(0, 0);        // 1-ci sətir, 0-cı sütun
  value/10;
Serial.println(value);
  lcd.print(value);

}
