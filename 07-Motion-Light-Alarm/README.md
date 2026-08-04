# Motion Light Alarm

PIR motion + LDR combined alarm.

## Description
Uses a PIR motion sensor and LDR light sensor together. When motion is detected AND it's dark, both the LED and buzzer activate.

## Components
- PIR Motion Sensor (GPIO 2)
- LDR Light Sensor (A0)
- LED (GPIO 13)
- Buzzer (GPIO 8)

## Working
1. PIR detects motion
2. LDR detects darkness (light < 300)
3. When both conditions are met → LED + Buzzer ON
4. Otherwise → both OFF

## Applications
- Security alarm
- Motion-activated lighting
- Intruder detection

## Author
Abraham Joseph