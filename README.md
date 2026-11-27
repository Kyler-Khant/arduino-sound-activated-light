# Arduino Sound-Activated LED Switch

A contactless light switch controlled by sudden sounds such as clapping or snapping fingers.

## How It Works
- First sound turns the LED on.
- Second sound turns the LED off.
- The LED retains its state between detections.
- A 300 ms cooldown prevents multiple triggers from a single sound.

## Components
- Arduino Uno
- Sound sensor module
- Green LED
- 220-ohm resistor
- Breadboard
- Jumper wires

## Skills Learned
- Sound sensor integration
- Boolean state management
- Signal edge detection
- Cooldown timing using millis()
- Logical NOT operator

## Demonstration
[Watch the demonstration](demo.mp4)

Finger snapping is used in the demonstration to activate the sensor.
