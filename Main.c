#include <LiquidCrystal.h>

const int rs = 8, en = 9, d4 = 10, d5 = 11, d6 = 12, d7 = 13;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int pump = 7;

void setup()
{
  lcd.begin(16, 2);
  pinMode(pump, OUTPUT);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("SMART");
  lcd.setCursor(0,1);
  lcd.print("AGRICULTURE");
  delay(3000);
}

void loop()
{
  float temp = analogRead(A0);
  temp = (temp / 1023.0) * 100;

  float hum = analogRead(A1);
  hum = (hum / 1023.0) * 100;

  float soil = analogRead(A2);
  soil = (soil / 1023.0) * 100;

  float water = analogRead(A3);
  water = (water / 1023.0) * 100;

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("T:");
  lcd.print(temp);

  lcd.setCursor(8,0);
  lcd.print("H:");
  lcd.print(hum);

  lcd.setCursor(0,1);
  lcd.print("S:");
  lcd.print(soil);

  lcd.setCursor(8,1);
  lcd.print("W:");
  lcd.print(water);

  // Condition for Pump
  if(soil < 40 || (temp > 35 && soil < 40))
  {
    digitalWrite(pump, HIGH);   // Pump ON
  }
  else
  {
    digitalWrite(pump, LOW);    // Pump OFF
  }

  delay(2000);
}
