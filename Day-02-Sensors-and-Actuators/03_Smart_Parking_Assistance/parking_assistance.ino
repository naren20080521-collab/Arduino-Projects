int trig_pin = 10;
int echo_pin = 9;
int buzzer_pin = 6;

long duration;
float distance;

void setup() {
  Serial.begin(9600);

  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(buzzer_pin, OUTPUT);
}

void loop() {
  digitalWrite(trig_pin, LOW);
  delayMicroseconds(5);

  digitalWrite(trig_pin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig_pin, LOW);

  duration = pulseIn(echo_pin, HIGH);
  distance = (duration * 0.0343) / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 100) {
    noTone(buzzer_pin);
  }
  else if (distance > 50) {
    tone(buzzer_pin, 3000);
    delay(300);
    noTone(buzzer_pin);
    delay(700);
  }
  else if (distance > 30) {
    tone(buzzer_pin, 3000);
    delay(200);
    noTone(buzzer_pin);
    delay(200);
  }
  else {
    tone(buzzer_pin, 3000);
  }

  delay(50);
}
