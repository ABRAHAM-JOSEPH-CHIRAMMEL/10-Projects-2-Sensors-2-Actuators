# Fire Alarm System

Temperature + light based fire alarm.

## Description
Uses a TMP36 temperature sensor and LDR to detect fire conditions:
- High temperature → LED activates (fire warning)
- Low light → Buzzer sounds

## Components
- TMP36 Temperature Sensor (A0)
- LDR Light Sensor (A1)
- LED (GPIO 13)
- Buzzer (GPIO 8)

## Working
1. Reads temperature value from TMP36
2. Reads light level from LDR
3. If temperature > 300 (fire threshold): LED ON
4. If light < 500 (dark/smoke): Buzzer ON

## Author
Abraham Joseph