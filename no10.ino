int buttonA = 2;
int buttonB = 3;
int buttonC = 4;

int ledPin = 8;

void setup() {
  Serial.begin(9600);

  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(buttonC, INPUT_PULLUP);

  pinMode(ledPin, OUTPUT);
}

void loop() {
  bool A = !digitalRead(buttonA);
  bool B = !digitalRead(buttonB);
  bool C = !digitalRead(buttonC);

  bool F = (A && B) || C;

  digitalWrite(ledPin, F);

  Serial.print("A: "); Serial.print(A);
  Serial.print(" | B: "); Serial.print(B);
  Serial.print(" | C: "); Serial.print(C);
  Serial.print(" | F: "); Serial.println(F);

  Serial.println("------------------");

  delay(500);
}