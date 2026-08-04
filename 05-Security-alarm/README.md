# Security Alarm System

PIR motion + pushbutton controlled security alarm.

## Description
This project detects motion using a PIR sensor and also allows manual activation via a pushbutton. When either is triggered, the LED and buzzer activate.

## Components
- PIR Motion Sensor (GPIO 2)
- Pushbutton (GPIO 3, pull-up)
- LED (GPIO 13)
- Buzzer (GPIO 8)

## Working
1. PIR sensor detects motion → LED + Buzzer ON
2. Pushbutton pressed → LED + Buzzer ON
3. When no motion and button not pressed → both OFF

## Applications
- Home security
- Intruder detection
- Motion alarm

## Author
Abraham Joseph