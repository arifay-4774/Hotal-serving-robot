int ENA = 5;
int ENB = 6;

int IN1 = 8;
int IN2 = 9;
int IN3 = 10;
int IN4 = 11;

char cmd;
int speedVal = 210;

void setup() {
  Serial.begin(9600);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  analogWrite(ENA,speedVal);
  analogWrite(ENB,speedVal);
}

void loop() {

  if (Serial.available()) {

    cmd = Serial.read();

    // Slider Speed (V###)
    if (cmd == 'V') {
      speedVal = Serial.parseInt();
      speedVal = constrain(speedVal, 0, 255);
      analogWrite(ENA, speedVal);
      analogWrite(ENB, speedVal);
    }

    // Direction
    else if (cmd == 'F') forward();
    else if (cmd == 'B') backward();
    else if (cmd == 'L') left();
    else if (cmd == 'R') right();
    else if (cmd == 'S') stopCar();
  }
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA,225);
  analogWrite(ENB,225);
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA,245);
  analogWrite(ENB,245);
}

void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA,245);
  analogWrite(ENB,245);
}

void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA,245);
  analogWrite(ENB,245);
}

void stopCar() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}