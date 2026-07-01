# Daily Laboratory Report: Day 1 Execution Metrics

* **Time Investment Summary:** 90 Minutes Total
* **Development Phase:** Core Component Prototyping, Peripheral Interfacing, and Simulation Audits.

## ✅ Completed Tasks
- [x] **Task 1 Validated:** Completed the 30-second low-frequency blinking routine while maintaining loop safety below peak pin limits via a 220 Ohm current-limiting resistor.
- [x] **Task 2 Validated:** Wired an active buzzer to pin D8, confirming operation with a 1-second pulse every 30 seconds.
- [x] **Task 3 Validated:** Built a digital input tracking routine for a PIR sensor using continuous logic state polling.
- [x] **Task 4 Validated:** Configured display messages on a 16x2 character LCD screen using the standard I2C address map `0x27` over lines A4/A5.
- [x] **Task 5 Validated:** Implemented ultrasonic range calculations using a 10-microsecond trigger pulse and time-of-flight math ($T \times 0.0343 / 2$).
- [x] **Task 6 Validated:** Tied your rangefinding math to the alert components, triggering a proximity alarm whenever objects move within 10cm.

## ⚠️ Roadblocks & Mitigation
* **Contextualised Issue:** Discovered that deep blocking loops using `delay(30000)` completely stall the CPU, preventing it from executing other concurrent instructions during the wait window.
* **Mitigation Strategy:** Logged a design note to migrate these blocking loops to non-blocking techniques (like hardware timers or the `millis()` clock counter) in tomorrow's lesson to allow multi-task scaling.
