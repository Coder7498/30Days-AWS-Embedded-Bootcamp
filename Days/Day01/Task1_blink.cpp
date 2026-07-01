/**
 * @file Task1_Blink.cpp
 * @brief Task 1: Long-Interval LED Blinking with Current Limiting
 * @details Toggles the state of pin D13 every 30 seconds. Uses a 220 Ohm
 *          resistor to restrict current sourcing to a safe ~13.6mA.
 */

#include <Arduino.h>

const int ledPin = 13; // Maps to PB5 on the ATmega328P

void setup() {
  // Configures bit 5 of DDRB to 1 for Output mode
  pinMode(ledPin, OUTPUT); 
}

void loop() {
  digitalWrite(ledPin, HIGH); // PORTB bit 5 = 1 (~5V issued)
  delay(30000);               // Blocking delay for 30 seconds
  
  digitalWrite(ledPin, LOW);  // PORTB bit 5 = 0 (0V driven)
  delay(30000);               // Blocking delay for 30 seconds
}
