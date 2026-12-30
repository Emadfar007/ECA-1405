# Program 2 · Traffic light controller

## Aim

Implement a four-state traffic light controller on an Arduino Uno and verify that the north–south and east–west signals follow the timed sequence without displaying green together.

## Programs required

- **Arduino IDE** with Arduino AVR Boards. Open [TrafficLight.ino](TrafficLight/TrafficLight.ino), select Arduino Uno and click **Verify**.
- **Proteus 8 Professional** with the [Uno library](Proteus%20Libraries/). Keep TrafficLight.hex beside [Program2.pdsprj](TrafficLight/Program2.pdsprj), open the project and press **Run**.

## Input

The controller starts in S0. Elapsed time triggers each transition automatically. Each green interval lasts 10 seconds and each yellow interval lasts 3 seconds. Use the Proteus simulation clock to follow the [statechart](TrafficLight/Statechart.pdf).

## Output

D2, D3 and D4 drive north–south red, yellow and green. D5, D6 and D7 drive east–west red, yellow and green. Each LED has a separate 220 Ω resistor. D1/TX sends each new state to the Virtual Terminal at 9600 baud.

| Simulated time | North–south | East–west | Virtual Terminal |
|---|---|---|---|
| 0–10 s | Green | Red | STATE S0: NS GREEN - EW RED |
| 10–13 s | Yellow | Red | STATE S1: NS YELLOW - EW RED |
| 13–23 s | Red | Green | STATE S2: NS RED - EW GREEN |
| 23–26 s | Red | Yellow | STATE S3: NS RED - EW YELLOW |

## Images

### Proteus circuit and output

![Proteus in S3 with north–south red and east–west yellow and the terminal showing the state sequence](screenshots/proteus.jpg)

### Arduino program

![States, pin assignments and setup](screenshots/arduino.jpg)

<details>
<summary>View the rest of the sketch in Arduino IDE</summary>

![Resetting the LEDs and setting S0 and S1](screenshots/arduino-2.jpg)

![Setting S2 and S3 and starting the timing loop](screenshots/arduino-3.jpg)

![Delays and transitions back to S0](screenshots/arduino-4.jpg)

</details>

## Result

The LEDs and terminal messages matched S0 → S1 → S2 → S3 → S0 for two complete cycles in Proteus. The controller returned to S0 every 26 simulated seconds. The two green LEDs never lit together.

[Run instructions](TrafficLight/README.md) · [All programs](../README.md)
