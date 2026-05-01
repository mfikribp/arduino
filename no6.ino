int ledPin = 8;
int resetPin = 4;
int setPin = 3;

bool ledState = false;

bool lastSet = HIGH;
bool lastReset = HIGH;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(resetPin, INPUT_PULLUP);
  pinMode(setPin, INPUT_PULLUP);
}

void loop() {
  bool currentSet = digitalRead(setPin);
  bool currentReset = digitalRead(resetPin);

  // SET ditekan sekali
  if (lastSet == HIGH && currentSet == LOW) {
    ledState = true;
    Serial.println("SET");
  }

  // RESET ditekan sekali
  if (lastReset == HIGH && currentReset == LOW) {
    ledState = false;
    Serial.println("RESET");
  }

  digitalWrite(ledPin, ledState);

  lastSet = currentSet;
  lastReset = currentReset;
}