int ledPin = 13;
int buttonA = 10;
int buttonB = 9;
int buttonC = 8;

bool lastopen = false;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(buttonC, INPUT_PULLUP);
}

void loop() {
  bool A = !digitalRead(buttonA);
  bool B = !digitalRead(buttonB);
  bool C = !digitalRead(buttonC);

  bool open = A && B && !C;

  digitalWrite(ledPin, open);

  Serial.print("A: "); Serial.print(A);
  Serial.print(" | B: "); Serial.print(B);
  Serial.print(" | C: "); Serial.print(C);
  Serial.print(" | OPEN: ");
  Serial.println(open);
  Serial.println("========================");

  if (open != lastopen) {
  Serial.println("PASSWORD BENAR!");
  }

  if (open) {
    Serial.println("MENYALA ABANGKUH 🔥🔥🔥");
    Serial.println("========================");
  }
  delay(600);

  lastopen = open;

}
