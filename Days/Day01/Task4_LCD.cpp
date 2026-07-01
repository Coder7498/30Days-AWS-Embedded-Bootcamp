/**
 * @file Task4_LCD.cpp
 * @brief Task 4: Liquid Crystal Display Over Synchronous I2C Communication Bus
 * @details Initialises a 16x2 character display screen on hardware pins A4/A5.
 */

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Instantiate display with default I2C expansion address 0x27
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();        // Initialise internal target display driver electronics
  lcd.backlight();   // Enable display backlight transistor
  lcd.setCursor(0, 0); // Position text cursor to row 0, column 0
  lcd.print("Hello"); // Stream textual characters to internal SRAM buffers
}

void loop() {
  // Idle loop - Static message displayed
}
