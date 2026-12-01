#include <Servo.h>

const int echo = 3;
const int trig = 2;
int Gled = 13;
int Rled = 12;
int buzzer = 6;
int servoPin = 11;

Servo myservo;

const float speed = 0.034; // sound travels 0.034 cm per microsecond

int currentAngle = 0;
int servoDirection = 1;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  myservo.attach(servoPin);
  pinMode(Gled, OUTPUT);
  pinMode(Rled, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // 1. Trigger sensor
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  // 2. Read distance (divided by 2 for round trip)
  long time = pulseIn(echo, HIGH);
  float distance = (speed * time) / 2.0;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // 3. LED and Buzzer check
  if (distance < 20.0 && distance > 0) {
    digitalWrite(Rled, HIGH);
    digitalWrite(Gled, LOW);
    tone(buzzer, 1000);
    
  } else {
    digitalWrite(Gled, HIGH);
    digitalWrite(Rled, LOW);
    noTone(buzzer);
    delay(0);
  }

  // 4. Move servo one step forward or backward
  currentAngle += servoDirection;
  
  if (currentAngle >= 180) {
    servoDirection = -1; // go back
  } else if (currentAngle <= 0) {
    servoDirection = 1;  // go forward
  }
  
  myservo.write(currentAngle);
   // controls the servo speed
   delay(10);
}
