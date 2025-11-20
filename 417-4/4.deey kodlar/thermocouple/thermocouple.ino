#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "max6675.h"

int thermoDO = 12;
int thermoCS = 10;
int thermoCLK = 13;

MAX6675 thermocouple(thermoCLK, thermoCS, thermoDO);

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  
  lcd.init();
  lcd.backlight();
  
  lcd.setCursor(0, 0);
  lcd.print("Thermocouple");
  lcd.setCursor(0, 1);
  lcd.print("Baslaniyor...");
  delay(2000);
  lcd.clear();
}

void loop() {
  float sicaklik = thermocouple.readCelsius();
  
  Serial.print("Sicaklik: ");
  Serial.print(sicaklik);
  Serial.println(" C");
  

  lcd.setCursor(0, 0);
  lcd.print("Sicaklik:");
  
  lcd.setCursor(0, 1);
  lcd.print(sicaklik, 1);  /
  lcd.print(" C    ");      
  
  delay(1000);
}