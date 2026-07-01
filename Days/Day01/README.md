# Day 1: Introduction to Embedded Components & Peripherals

## 🎯 Day Objectives
* Implement current-limiting safety layouts based on Ohm's Law computations.
* Interface input, output, and communication peripherals (LED, Active Buzzer, PIR, I2C LCD, HC-SR04).
* Analyze the register maps ($DDRX$, $PORTX$) that handle hardware abstraction layers under the hood.

## 🔌 Hardware Reference and Wiring Interconnects
Below are the wiring requirements for your hardware setups:

### Task 1: Safe LED Blinking Loop
* Arduino `D13` $\longrightarrow$ $220\text{ }\Omega$ Resistor $\longrightarrow$ LED Anode (+)
* LED Cathode (-) $\longrightarrow$ Arduino `GND`

### Task 2: Active Buzzer Alarm Circuit
* Arduino `D8` $\longrightarrow$ Active Buzzer Positive (+) terminal
* Active Buzzer Negative (-) terminal $\longrightarrow$ Arduino `GND`

### Task 3: PIR Motion Monitoring Circuit
* PIR `VCC` $\longrightarrow$ Arduino `5V`
* PIR `OUT` $\longrightarrow$ Arduino `D2`
* PIR `GND` $\longrightarrow$ Arduino `GND`

### Task 4: I2C Liquid Crystal Interface
* LCD `VCC` $\longrightarrow$ Arduino `5V`
* LCD `GND` $\longrightarrow$ Arduino `GND`
* LCD `SDA` $\longrightarrow$ Arduino `A4`
* LCD `SCL` $\longrightarrow$ Arduino `A5`

### Task 5 & 6: Ultrasonic Proximity Assembly
* HC-SR04 `VCC` $\longrightarrow$ Arduino `5V`
* HC-SR04 `TRIG` $\longrightarrow$ Arduino `D9`
* HC-SR04 `ECHO` $\longrightarrow$ Arduino `D10`
* HC-SR04 `GND` $\longrightarrow$ Arduino `GND`
* *For Task 6, attach the Task 1 LED to D13 and the Task 2 Buzzer to D8.*

## 🚀 Execution Guide
1. Launch an empty **Arduino UNO** template instance on the Wokwi simulation workspace.
2. Wire up your target device profile using the pin configurations mapped above.
3. Paste the relevant source code from your `Embedded/` directory into the code editor.
4. If running Task 4, make sure to add the `LiquidCrystal_I2C` library in the manager tab.
5. Run the simulation and check the output against your verification checklist.
