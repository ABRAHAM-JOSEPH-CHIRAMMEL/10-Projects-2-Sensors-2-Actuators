# Smart Dustbin

Automatic dustbin lid using ultrasonic and LDR sensors.

## Description
The dustbin lid opens when an object is near (ultrasonic sensor) and the buzzer sounds when it's dark (LDR sensor).

## Components
- Ultrasonic Sensor (Trig=7, Echo=6)
- LDR Light Sensor (A0)
- Servo Motor (GPIO 9)
- Buzzer (GPIO 8)

## Working
1. Ultrasonic sensor detects when someone is near (< 20cm) → lid opens
2. LDR detects darkness (< 300) → buzzer sounds
3. When no one is near → lid closes
4. When it's bright → buzzer stays OFF

## Author
Abraham Joseph