# 5-Digit Code Lock
A breadboard code lock built with Arduino. Correct and wrong codes
trigger different lights and tones.

## Parts
- Arduino Uno R3
- Breadboard
- 4 push buttons
- 7 LEDs (5 blue for progress, 1 red, 1 green for results)
- 1 buzzer
- 8 resistors (7 for LEDs, 1 for buzzer)
- Jumper wires
- DC power adapter

## How it works
- Buttons enter a 5-digit code
- LEDs show entry progress
- The code is checked, then LEDs and a buzzer give the result

## Problem I solved
One button press entered the same digit several times. I used input
pull-ups for stable readings and made the code wait for the button to be
released before accepting another digit.

## Demo
