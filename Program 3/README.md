# Program 3 · I²C health monitoring node

## Aim

Read temperature from an LM75AD over I²C, count rising edges from a simulated pulse source and display both measurements on the Proteus Virtual Terminal.

## Programs required

- **Arduino IDE** with Arduino AVR Boards and the bundled Wire library. Open [HealthNode.ino](HealthNode/HealthNode.ino), select Arduino Uno and click **Verify**.
- **Proteus 8 Professional** with the [Uno library](Proteus%20Libraries/). Keep [HealthNode.hex](HealthNode/HealthNode.hex) beside [Program3.pdsprj](HealthNode/Program3.pdsprj) and press **Run**.

## Input

| Signal | Connection | Setting |
|---|---|---|
| Temperature | LM75AD at 0x48 | Start at 25.00 °C and use the red controls under the display to change it |
| SDA | Uno A4 to U1 SDA | 4.7 kΩ pull-up to +5 V |
| SCL | Uno A5 to U1 SCL | 4.7 kΩ pull-up to +5 V |
| Address | A0, A1 and A2 on U1 to GND | OS left open |
| Pulse | CLOCK to Uno D8 | 1.2 Hz square wave |

**Pin numbering.** The manual reverses SDA and A0 in its connection table. The installed Proteus LM75AD labels SDA as pin 1 and A0 as pin 7. This project follows those signal labels. Successful temperature reads at 0x48 confirm the connection.

## Output

D1/TX feeds the Virtual Terminal RXD at 9600 baud. The Uno reads the temperature every simulated second. Every five seconds it converts six rising edges to a pulse rate of 6 × 60 ÷ 5 = **72 BPM**.

| Test | Virtual Terminal observation |
|---|---|
| Initial reading | Temperature: 25.0 C |
| Lower U1 by one step | Temperature: 24.0 C |
| Restore U1 | Temperature: 25.0 C |
| Five-second pulse count | Pulse Rate: 72 BPM |

## Images

### Proteus circuit and output

![Running circuit showing 25.0 C and 72 BPM](proteus.jpg)

![Temperature changing from 25 to 24 and back to 25 while the clock stays at 1.2 Hz](temperature.jpg)

### Arduino program

![Uno build output and I²C temperature register read](arduino.jpg)

<details>
<summary>View the rest of the sketch in Arduino IDE</summary>

![Serial setup and rising-edge count](arduino-2.jpg)

![Periodic temperature output and BPM calculation](arduino-3.jpg)

</details>

## Result

The Uno read the LM75AD at 0x48. The terminal followed the change from 25.0 °C to 24.0 °C and back to 25.0 °C. The 1.2 Hz clock produced 72 BPM in successive five-second intervals. Both inputs were simulated in Proteus.

[Run instructions](HealthNode/README.md) · [All programs](../README.md)
