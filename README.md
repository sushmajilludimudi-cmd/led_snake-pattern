# led_snake-pattern
Arduino based six LED snake pattern project
# 6 LED Snake Pattern Using Arduino Uno

1. Project Overview

This project demonstrates the interfacing of six LEDs with an Arduino Uno to create a sequential LED blinking pattern called a Snake Pattern.

The LEDs glow one after another in the forward direction and then move in the reverse direction, creating a snake-like movement.
The project is implemented and simulated using Tinkercad Circuits.

2. Objective

- To understand LED interfacing with Arduino Uno.
- To learn digital output operations.
- To understand arrays and for loops in Arduino programming.
- To implement a sequential LED blinking pattern.

3. Components Required

- Arduino Uno R3
- 6 LEDs
- 6 resistors (220Ω)
- Breadboard
- Jumper wires

 4. Circuit Connections

The six LEDs are connected to the following Arduino digital pins:

| LED | Arduino Pin |
| LED 1 | D2 |
| LED 2 | D3 |
| LED 3 | D4 |
| LED 4 | D5 |
| LED 5 | D6 |
| LED 6 | D7 |

Each LED anode is connected in series with a 220Ω current limiting resistor. The LED cathodes are connected to GND.

 5. Working Principle

The Arduino controls the six LEDs using digital output signals.

1. Initially, all six pins are configured as OUTPUT.
2. The first for loop turns ON each LED sequentially from LED 1 to LED 6.
3. Each LED remains ON for 200 milliseconds and then turns OFF.
4. The second for loop moves in the reverse direction from LED 5 to LED 1.
5. The process repeats continuously.

6. Programming Concepts Used

- Arrays
- for loops
- pinMode()
- digitalWrite()
- delay()
- setup() and loop()

 7. Expected Output

The LEDs follow this sequence:

Forward: LED 1 → LED 2 → LED 3 → LED 4 → LED 5 → LED 6
Reverse: LED 5 → LED 4 → LED 3 → LED 2 → LED 1

The sequence repeats continuously to create the Snake Pattern.

 8. Applications

- Learning digital electronics.
- Understanding microcontroller GPIO operations.
- LED sequence indicators.
- Basic embedded systems experiments.

 9. Tools Used

- Tinkercad Circuits
- Arduino Uno
- Arduino C/C++ programming

 10. Conclusion

This project demonstrates how an Arduino Uno can control multiple LEDs using digital output pins. It provides practical understanding of arrays, loops, and sequential output operations in embedded programming.
