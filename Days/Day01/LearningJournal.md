# Learning Journal: Engineering Insights

## 💡 Key Takeaways
* **Peripherals as Architectural Resultants:** I learned that current does not carry instructions. Instead, current is the physical result of instructions executed inside the CPU that update output registers to connect external pins to power or ground.
* **Hardware Sourcing Limitations:** Microcontrollers operate as control systems, not primary power supplies. High-load devices exceeding baseline pin current limits (like a 12V industrial buzzer or large motors) will damage internal silicon unless isolated using NPN transistors or MOSFET drivers.
* **Sound Math Basics:** Ultrasonic distance measurements require dividing the sound wave's round-trip travel time in half, since the sensor captures the complete time of flight out to the object and back.

## 🎯 Interview Practice Questions Logged
1. **Q:** Why does an active buzzer sound when connected to plain DC power while a passive buzzer stays silent?
   * **A:** Active buzzers include a built-in oscillator that generates the necessary audio square-wave automatically when power is applied. Passive buzzers lack this internal circuitry and must be driven with an external alternating frequency from the MCU to vibrate their piezo element.
2. **Q:** Which register maps directly to a `pinMode(8, OUTPUT)` change?
   * **A:** Pin 8 maps to port B (`PB0`), meaning this initialization updates the data direction register for Port B (**DDRB**, specifically changing bit 0 to `1`).
3. **Q:** What hardware isolation pattern should you use if an external load demands 80mA from an Arduino I/O pin?
   * **A:** Use an external NPN transistor or N-channel MOSFET as a heavy-duty relay switch. Connect the GPIO pin to the base or gate terminal through a small control line, allowing a separate external power rail to safely supply the 80mA to the load.
