# Temperature-Controlled Fan with Light

LM35 temperature sensor + LDR light sensor controlling a fan and LED.

## Description
Uses a temperature sensor (LM35) to control a fan and an LDR to control an LED:
- High temperature (> 30°C) → Fan turns ON
- Low light (< 500) → LED turns ON

## Components
- LM35 Temperature Sensor (A0)
- LDR Light Sensor (A1)
- Fan/Motor (GPIO 9)
- LED (GPIO 13)

## Working
1. Reads temperature from LM35 sensor
2. Reads light level from LDR sensor
3. If temperature > 30°C: fan ON
4. If light < 500: LED ON

## Author
Abraham Joseph