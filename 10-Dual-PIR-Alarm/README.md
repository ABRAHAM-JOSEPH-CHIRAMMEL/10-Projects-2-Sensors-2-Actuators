# Dual PIR Alarm System

Two PIR motion sensors controlling dual LEDs and a buzzer.

## Description
Uses two PIR motion sensors to detect motion in two different zones. When either sensor detects motion, both LEDs and the buzzer activate.

## Components
- PIR Motion Sensor 1 (GPIO 2)
- PIR Motion Sensor 2 (GPIO 3)
- LED 1 (GPIO 13)
- LED 2 (GPIO 12)
- Buzzer (GPIO 8)

## Working
1. PIR sensor 1 detects motion → LEDs + Buzzer ON
2. PIR sensor 2 detects motion → LEDs + Buzzer ON
3. No motion detected → all OFF

## Applications
- Wide area security coverage
- Dual-zone intrusion detection
- Room monitoring

## Author
Abraham Joseph