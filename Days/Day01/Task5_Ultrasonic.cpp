/**
 * @file Task5_Ultrasonic.cpp
 * @brief Task 5: Ultrasonic Rangefinding Waveform Generation
 * @details Emits sonic pressure wavefronts to compute external distance measurements.
 */

#include <Arduino.h>

const int trigPin = 9;  // Output pin for triggering pulse
const int echoPin = 10; // Input pin for tracking round-trip time

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Clean trigger line
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Issue the mandatory 10-microsecond high trigger impulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Quantify time of flight duration (microseconds) until pin transitions low
  long duration = pulseIn(echoPin, HIGH);
  
  // Compute distance tracking roundtrip sound velocity scale factor (0.0343 cm/us)
  float distance = duration * 0.0343 / 2;
  
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  
  delay(500); // Measurement pacing delay
}
