/**
 * @file Task2_Buzzer.cpp
 * @brief Task 2: Active Buzzer Control Loop
 * @details Drives a 5V active buzzer module on pin D8. Leverages the 
 *          buzzer's internal oscillator to output sound without frequency manipulation.
 */

#include <Arduino.h>

const int buzzerPin = 8; // Maps to PB0 on the ATmega328P

void setup() {
  // Configures bit 0 of DDRB register to 1 for Output
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH); // Supply 5V power to internal oscillator
  delay(1000);                   // Alert duration: 1 second
  
  digitalWrite(buzzerPin, LOW);  // Cut off electrical supply to silence module
  delay(29000);                  // Remainder of the 30-second cycle
}
