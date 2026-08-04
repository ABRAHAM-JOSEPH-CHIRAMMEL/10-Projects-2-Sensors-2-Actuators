int tempPin = A0;
int ldrPin = A1;
int fan = 9;
int led = 13;

void setup() {
  pinMode(fan, OUTPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  int tempValue = analogRead(tempPin);
  int lightValue = analogRead(ldrPin);

  float voltage = tempValue * 5.0 / 1023.0;
  float temp = (voltage - 0.5) * 100;

  if (temp > 30) {
    digitalWrite(fan, HIGH);
  } else {
    digitalWrite(fan, LOW);
  }

  if (lightValue < 500) {
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }

  delay(500);
}