int pir1 = 2;
int pir2 = 3;
int buzzer = 8;
int led1 = 13;
int led2 = 12;

void setup() {
  pinMode(pir1, INPUT);
  pinMode(pir2, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  int motion1 = digitalRead(pir1);
  int motion2 = digitalRead(pir2);

  if (motion1 == HIGH || motion2 == HIGH) {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(buzzer, LOW);
  }
}