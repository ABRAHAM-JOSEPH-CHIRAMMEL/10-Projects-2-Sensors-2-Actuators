# Automatic Fan

Temperature-controlled fan using LM35 sensor.

## Description
When temperature exceeds 30°C, the motor turns ON. Otherwise, it stays OFF.

## Components
- LM35 Temperature Sensor (A0)
- Motor (GPIO 9)

## Working
1. Reads temperature from LM35 sensor
2. If temperature > 30°C: motor ON
3. Otherwise: motor OFF

## Author
Abraham Joseph