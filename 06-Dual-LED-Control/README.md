# Dual LED Control

Two independent pushbutton-controlled LEDs.

## Description
Each button controls an LED independently. Pressing button 1 toggles LED 1, pressing button 2 toggles LED 2.

## Components
- Pushbutton 1 (GPIO 2, pull-up)
- Pushbutton 2 (GPIO 3, pull-up)
- LED 1 (GPIO 13)
- LED 2 (GPIO 12)

## Working
1. Button 1 pressed → LED 1 ON
2. Button 2 pressed → LED 2 ON
3. Buttons released → LEDs OFF

## Author
Abraham Joseph