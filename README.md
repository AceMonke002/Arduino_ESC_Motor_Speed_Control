# Arduino ESC Motor Speed Control

Control a motor's speed with a potentiometer, using an Arduino Uno and an ESC.

## Hardware
- Arduino Uno
- ESC
- Motor
- Potentiometer
- Motor battery

## Wiring
| Part | Connects to |
|---|---|
| ESC signal | Pin 9 |
| ESC GND | Arduino GND |
| ESC ground | Arduino GND |
| Pot outer legs | 5V and GND |
| Pot middle leg | A0 |

## How it works
1. On startup, the Arduino sends a 1000 µs pulse so the ESC can arm.
2. The loop reads the potentiometer (0-1023).
3. The reading is converted to a pulse width of 1000-2000 µs.
4. That value is sent to the ESC and printed to the Serial Monitor (9600 baud).

## Usage
Turn the knob to minimum before connecting power, then turn it up slowly.

## Safety
Secure the motor, remove any propeller or load while testing, and be ready to disconnect the battery. The code does not yet check that the knob is at zero on startup.