# ECA-1405 · Embedded Systems

Each lab record includes the aim, required programs, inputs, outputs, screenshots of the running Proteus circuit and Arduino code, and test results.

| Lab record | Arduino sketch | Proteus project |
|---|---|---|
| [01 · Smart home safety and occupancy monitor](Program%201/README.md) | [SmartHome.ino](Program%201/SmartHome/SmartHome.ino) | [Program1.pdsprj](Program%201/SmartHome/Program1.pdsprj) |
| [02 · Traffic light controller](Program%202/README.md) | [TrafficLight.ino](Program%202/TrafficLight/TrafficLight.ino) | [Program2.pdsprj](Program%202/TrafficLight/Program2.pdsprj) |
| [03 · I²C health monitoring node](Program%203/README.md) | [HealthNode.ino](Program%203/HealthNode/HealthNode.ino) | [Program3.pdsprj](Program%203/HealthNode/Program3.pdsprj) |

Download the complete project folder so Proteus can find its firmware and libraries. Open the project in Proteus 8 Professional and press **Run**. All three simulations use an Arduino Uno at 16 MHz and a Virtual Terminal at 9600 baud.

## [Program 1 · SmartHome](Program%201/README.md)

Proteus reproduced all four gas and motion combinations.

![Program 1 running in Proteus](Program%201/proteus.jpg)

## [Program 2 · TrafficLight](Program%202/README.md)

The LEDs and terminal messages matched S0 → S1 → S2 → S3 → S0 for two complete cycles in Proteus.

![Program 2 running in Proteus](Program%202/proteus.jpg)


## [Program 3 · HealthNode](Program%203/README.md)

The LM75AD tracked temperature changes while the 1.2 Hz pulse source produced 72 BPM.

![Program 3 running in Proteus](Program%203/proteus.jpg)
