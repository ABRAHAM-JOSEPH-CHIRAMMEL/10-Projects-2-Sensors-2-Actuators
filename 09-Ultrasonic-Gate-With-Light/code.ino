#include <Servo.h>

Servo gate;

int trigPin = 7;
int echoPin = 6;
int ldrPin = A0;
int buzzer = 8;
int led = 13;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  gate.attach(9);
  gate.write(0);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  int light = analogRead(ldrPin);

  Serial.print("Distance: ");
  Serial.println(distance);

  if (distance < 30) {
    gate.write(90);
    digitalWrite(led, HIGH);
  } else {
    gate.write(0);
    digitalWrite(led, LOW);
  }

  if (light < 300) {
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
  }

  delay(100);
}