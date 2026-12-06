const int ledA = 2;
const int ledB = 3;
const int ledC = 4;
const int ledD = 5;

void setLeds(int a, int b, int c, int d) {
  digitalWrite(ledA, a);
  digitalWrite(ledB, b);
  digitalWrite(ledC, c);
  digitalWrite(ledD, d);
}

void setup() {
  Serial.begin(9600);

  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(ledD, OUTPUT);

  setLeds(LOW, LOW, LOW, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    char cmd = Serial.read();

    if (cmd == 'S') {
      setLeds(LOW, LOW, LOW, LOW);     // 0 0 0 0
    } else if (cmd == 'L') {
      setLeds(LOW, HIGH, LOW, HIGH);   // 0 1 0 1
    } else if (cmd == 'R') {
      setLeds(HIGH, LOW, HIGH, LOW);   // 1 0 1 0
    } else if (cmd == 'M') {
      setLeds(HIGH, HIGH, HIGH, HIGH); // 1 1 1 1
    }
  }
}
