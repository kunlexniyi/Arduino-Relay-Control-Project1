# Project 1 — Button Relay Control System

## Overview
A push button controlled relay switching circuit built on Arduino Uno.
Demonstrates the fundamental control system architecture:

**Sense → Control → Actuate**

A digital input (push button) triggers the Arduino controller which 
activates a relay output to switch an LED load ON or OFF.
This mirrors the same principle used in industrial PLC controlled 
contactors and motor starters.

## Components Used
- Arduino Uno
- 5V Relay Module
- Push Button
- LED
- 220Ω Resistor
- Breadboard and Jumper Wires

## Pin Configuration
| Component | Arduino Pin |
|---|---|
| Push Button | Digital Pin 7 |
| Relay IN | Digital Pin 8 |

## How It Works
1. Push button detected on Digital Pin 7 (INPUT_PULLUP)
2. Arduino reads input state every 200ms scan cycle
3. Button pressed (LOW) → Relay activates on Pin 8
4. Relay closes → LED switches ON
5. Button released (HIGH) → Relay deactivates → LED OFF

## Skills Demonstrated
- Digital input reading with internal pull-up resistor
- Relay output control (active LOW logic)
- Serial Monitor data logging
- Embedded C programming
- Fault finding and systematic debugging

## Industrial Equivalent
| Breadboard Component | Industrial Equivalent |
|---|---|
| Push Button | Field sensor / switch |
| Arduino Uno | PLC / Controller |
| Relay Module | Industrial contactor |
| LED | Motor / pump / valve |
| Serial Monitor | SCADA screen |

## Circuit Simulation
[▶️ Click to run live simulation on Wokwi](https://wokwi.com/projects/464034898894741505)

## Video Demo
[📹 Watch on LinkedIn](https://www.linkedin.com/posts/adekunle-francis-adeniyi-miet-mnse-86a196198_controlengineering-automation-arduino-ugcPost-7454695726011330560-dAoU?utm_source=share&utm_medium=member_desktop&rcm=ACoAAC5NElIBAzSFx3J1_C64gAVYtNlgFTGYhGU)

## Author
**Adekunle Francis Adeniyi**
MIET | MNSE
[LinkedIn Profile](https://www.linkedin.com/in/adekunle-francis-adeniyi-miet-mnse-86a196198/)
