# ECA14 Program 1 — Smart home monitor

Open **Program1.pdsprj** in Proteus 8 Professional and press **Run**. Keep the four HEX files and **TEPBUZZER.DLL** beside the project. The Virtual Terminal receives D1/TX at 9600 baud, 8 data bits, no parity and 1 stop bit.

## Try the simulation

1. Click near the top of the vertical **RV1** slider above the MQ-2 to trigger the gas alarm. Click near the bottom to clear it.
2. Click the **0/1** switch above the PIR to change motion. The red LED follows motion independently of the alarm.
3. Click at different heights on **RV2**, beside the ultrasonic sensor, to change the reported distance. Distance alone does not trigger an alarm.

Wait for a fresh terminal report after each change. The sketch waits one simulated second between reports. On this PC Proteus ran slower than real time. The PIR model can also hold its output briefly after the switch returns to zero.

| Gas reading | Motion | D11 LED | D10 buzzer | Terminal status |
| --- | --- | --- | --- | --- |
| 0–500 | No | Off | Off | SYSTEM SAFE |
| 0–500 | Yes | On | Off | OCCUPANCY DETECTED |
| 501–1023 | No | Off | On | GAS ALERT! |
| 501–1023 | Yes | On | On | GAS ALERT! |

## Build and checks

The Uno runs **SmartHome.hex**, compiled from **SmartHome.ino** for an Arduino Uno at 16 MHz. The MQ-2 uses **GasSensorTEP.HEX** and feeds A0 through a 220 Ω series resistor, R2, so Proteus models the voltage at A0. The PIR uses **PIRSensorTEP.hex** and feeds D2. The ultrasonic module uses **UltraSonicTEP.HEX** with D8 as trigger and D9 as echo. R1 limits current through the LED.

All four input combinations were tested in Proteus. The ultrasonic reading changed from about 283.7 cm to 183.3 cm. The PC audio output contained the 2300 Hz alarm tone when gas was high and the tone disappeared after gas cleared.

The MQ-2 model switches between ADC counts of 0 and 1023. These are simulated values, not gas concentrations. A separate test of the compiled Uno HEX verified the boundary at 500 and 501 counts.

The [TEP active buzzer](https://www.theengineeringprojects.com/2026/11/active-buzzer-library-for-proteus.html) uses the local TEPBUZZER.DLL file. The [Uno and sensor libraries](https://github.com/MwarandusLab/Proteus_Libraries/tree/e86034a5ae2372020d599a8133135fcb93a667dd) and TEPBUZZER.LIB were added to the Proteus library folder on this computer.
