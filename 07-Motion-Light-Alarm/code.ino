int buzzer = 8;
int led = 13;
int ldr = A0;
int pir = 2;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  pinMode(ldr, INPUT);
  pinMode(pir, INPUT);
}

void loop() {
  int light = analogRead(ldr);
  int motion = digitalRead(pir);

  if (light < 300 && motion == HIGH) {
    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
  }
}