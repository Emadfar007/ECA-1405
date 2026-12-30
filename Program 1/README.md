# Program 1 · Smart home safety and occupancy monitor

## Aim

Use an Arduino Uno to read a gas sensor, detect motion and measure distance. Display the readings in Proteus and control the buzzer and LED independently.

## Programs required

- **Arduino IDE** with Arduino AVR Boards. Open [SmartHome.ino](SmartHome/SmartHome.ino), select Arduino Uno and click **Verify**.
- **Proteus 8 Professional** with the [device libraries](Proteus%20Libraries/). Open [Program1.pdsprj](SmartHome/Program1.pdsprj) and press **Run**. Keep the four HEX files and TEPBUZZER.DLL beside the project.

## Input

| Sensor | Uno pin | Proteus control |
|---|---|---|
| MQ-2 gas sensor | A0 | Move RV1 up for high gas or down to clear it. The model switches between 0 and 1023 ADC counts. |
| PIR motion sensor | D2 | Set the logic switch to 1 for motion or 0 for no motion. |
| Ultrasonic sensor | D8 trigger, D9 echo | Adjust RV2 to change the distance. The Uno measures the echo pulse width. |

## Output

The Virtual Terminal receives the gas reading, motion status, distance in centimetres and system status from D1/TX at 9600 baud. Gas readings are simulated ADC counts.

| Gas reading | Motion | LED on D11 | Buzzer on D10 | Terminal status |
|---|---|---|---|---|
| 0–500 | No | Off | Off | SYSTEM SAFE |
| 0–500 | Yes | On | Off | OCCUPANCY DETECTED |
| 501–1023 | No | Off | On | GAS ALERT! |
| 501–1023 | Yes | On | On | GAS ALERT! |

## Images

### Proteus circuit and output

![SmartHome simulation with gas at zero, no motion and SYSTEM SAFE on the Virtual Terminal](screenshots/proteus.jpg)

### Arduino program

![Pin assignments, threshold and setup](screenshots/arduino.jpg)

<details>
<summary>View the rest of the sketch in Arduino IDE</summary>

![Ultrasonic measurement and output control](screenshots/arduino-2.jpg)

![Terminal messages and alarm priority](screenshots/arduino-3.jpg)

</details>

## Result

Proteus reproduced all four gas and motion combinations. The LED followed motion even during a gas alert. Changing RV2 shifted the reported distance from about 283.7 cm to 183.3 cm. A separate test of the compiled firmware confirmed that the buzzer stayed off at 500 counts and switched on at 501.

[Run instructions](SmartHome/README.md) · [All programs](../README.md)
