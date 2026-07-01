/**
 * @file Task6_Integration.cpp
 * @brief Task 6: Integrated Proximity Threshold Protection Array
 * @details Combines ultrasonic rangefinding metrics to dynamically toggle warning
 *          peripherals when a proximity breach occurs (< 10cm).
 */

#include <Arduino.h>

const int trigPin = 9;   // Ultrasonic Trigger
const int echoPin = 10;  // Ultrasonic Echo
const int ledPin = 13;   // Breach Indicator LED
const int buzzerPin = 8; // Alarm Output

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  long duration = pulseIn(echoPin, HIGH);
  float distance = duration * 0.0343 / 2;
  
  Serial.print("Distance: ");
  Serial.println(distance);
  
  // Evaluate safety boundary
  if (distance < 10.0) {
    digitalWrite(ledPin, HIGH);    // Trigger warning indicators
    digitalWrite(buzzerPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);     // Secure condition
    digitalWrite(buzzerPin, LOW);  // Clear alarms
  }
  delay(200);
}
