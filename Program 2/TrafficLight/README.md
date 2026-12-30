# Program 2 | Traffic light controller

Open Program2.pdsprj and press Run. The Uno loads TrafficLight.hex from this folder. TrafficLight.ino is the Arduino sketch for the Uno at 16 MHz. After editing the sketch, export the compiled binary for Arduino Uno and replace TrafficLight.hex with the new application HEX without the bootloader.

NS1 to NS3 are north–south red, yellow and green. EW1 to EW3 are east–west red, yellow and green. Each LED has a separate 220 Ω resistor.

Follow the simulation clock at the bottom of Proteus. High CPU load can stretch the 26 simulated seconds across a longer interval on your wall clock. The Virtual Terminal uses 9600 baud, 8 data bits, no parity and 1 stop bit. See [Statechart.pdf](Statechart.pdf) for the sequence and pin table.
