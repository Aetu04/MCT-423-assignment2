// Button inputs (wired to GND, using internal pull-up resistors)
const int btnM = 6;
const int btnL = 7;
const int btnR = 8;
const int btnS = 9;

// LED outputs A, B, C, D (each wired through a 220-ohm resistor to GND)
const int ledA = 2;
const int ledB = 3;
const int ledC = 4;
const int ledD = 5;

void writePattern(int a, int b, int c, int d) {
  digitalWrite(ledA, a);
  digitalWrite(ledB, b);
  digitalWrite(ledC, c);
  digitalWrite(ledD, d);
}

void setup() {
  Serial.begin(9600);

  pinMode(btnM, INPUT_PULLUP);
  pinMode(btnL, INPUT_PULLUP);
  pinMode(btnR, INPUT_PULLUP);
  pinMode(btnS, INPUT_PULLUP);

  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(ledD, OUTPUT);

  // Start with all LEDs OFF (matches S: 0 0 0 0)
  writePattern(LOW, LOW, LOW, LOW);
}

void loop() {
  bool mPressed = (digitalRead(btnM) == LOW);
  bool lPressed = (digitalRead(btnL) == LOW);
  bool rPressed = (digitalRead(btnR) == LOW);
  bool sPressed = (digitalRead(btnS) == LOW);

  if (sPressed) {
    // S -> A=0, B=0, C=0, D=0
    writePattern(LOW, LOW, LOW, LOW);
    Serial.println("S pressed -> 0 0 0 0 (All OFF)");
  } else if (lPressed) {
    // L -> A=0, B=1, C=0, D=1
    writePattern(LOW, HIGH, LOW, HIGH);
    Serial.println("L pressed -> 0 1 0 1 (B & D ON)");
  } else if (rPressed) {
    // R -> A=1, B=0, C=1, D=0
    writePattern(HIGH, LOW, HIGH, LOW);
    Serial.println("R pressed -> 1 0 1 0 (A & C ON)");
  } else if (mPressed) {
    // M -> A=1, B=1, C=1, D=1
    writePattern(HIGH, HIGH, HIGH, HIGH);
    Serial.println("M pressed -> 1 1 1 1 (All ON)");
  }

  delay(50);
}
