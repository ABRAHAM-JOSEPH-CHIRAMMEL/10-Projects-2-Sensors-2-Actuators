# Ultrasonic Gate with Light Alarm

Ultrasonic sensor controlling a servo gate and LDR controlling a buzzer alarm.

## Description
Uses an ultrasonic sensor to detect objects and control a servo gate, while an LDR sensor controls a buzzer alarm when it gets dark.

## Components
- Ultrasonic Sensor (Trig=7, Echo=6)
- LDR Light Sensor (A0)
- Servo Motor (GPIO 9)
- Buzzer (GPIO 8)
- LED (GPIO 13)

## Working
1. Ultrasonic sensor detects objects within 30cm → gate opens (servo 90°)
2. When no object is near → gate closes (servo 0°)
3. LDR detects darkness (< 300) → buzzer sounds
4. When it's bright → buzzer stays OFF

## Author
Abraham Joseph