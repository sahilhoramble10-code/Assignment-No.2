#include <Wire.h> 
#include <LiquidCrystal_I2C.h> 

LiquidCrystal_I2C lcd(0x27, 16, 2); 

void setup()
{
  pinMode(13, OUTPUT);
  
  lcd.init();
  
  // Turn on the backlight
  lcd.backlight();

  // Set the cursor to the first column (0), first row (0)
  lcd.setCursor(0, 0); 
  // Print a message to the display
  lcd.print("Hello, World!");
  
  // Set the cursor to the first column (0), second row (1)
  lcd.setCursor(0, 1);
  lcd.print("Arduino I2C LCD");
}

void loop()
{
  digitalWrite(13, HIGH);
  delay(500); // Wait for 1000 millisecond(s)
  digitalWrite(13, LOW);
  delay(500); // Wait for 1000 millisecond(s)
}