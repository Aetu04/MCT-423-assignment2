const int swM = 6;
const int swL = 7;
const int swR = 8;
const int swS = 9;

char lastSent = '\0';

void setup() {
  Serial.begin(9600);

  pinMode(swM, INPUT_PULLUP);
  pinMode(swL, INPUT_PULLUP);
  pinMode(swR, INPUT_PULLUP);
  pinMode(swS, INPUT_PULLUP);
}

void loop() {
  char currentCmd = '\0';

  if (digitalRead(swS) == LOW) {
    currentCmd = 'S';
  } else if (digitalRead(swL) == LOW) {
    currentCmd = 'L';
  } else if (digitalRead(swR) == LOW) {
    currentCmd = 'R';
  } else if (digitalRead(swM) == LOW) {
    currentCmd = 'M';
  }

  if (currentCmd != '\0' && currentCmd != lastSent) {
    Serial.write(currentCmd);
    lastSent = currentCmd;
  } else if (currentCmd == '\0') {
    lastSent = '\0';
  }

  delay(40);
}
