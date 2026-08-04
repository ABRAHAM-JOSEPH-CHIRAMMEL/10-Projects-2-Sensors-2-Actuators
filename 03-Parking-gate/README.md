# Parking Gate

Ultrasonic + pushbutton controlled parking gate.

## Description
The parking gate opens when a vehicle is detected within 50cm and the button is pressed (indicating vehicle presence).

## Components
- Ultrasonic Sensor (Trig=7, Echo=6)
- Pushbutton (GPIO 2, pull-up)
- Servo Gate (GPIO 9)
- Status LED (GPIO 13)

## Working
1. Ultrasonic sensor measures distance
2. Pushbutton indicates vehicle presence
3. When button is pressed AND vehicle is near (< 50cm):
   - Gate opens to 90°
   - LED turns ON
4. Otherwise:
   - Gate closes to 0°
   - LED turns OFF

## Author
Abraham Joseph