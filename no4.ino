int ledPin = 8;
int buttonPin1 = 2;
int buttonPin2 = 3;
bool buttonState1;
bool buttonState2;

void setup() {
  Serial.begin(9600);

  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
}

void loop() {
 buttonState1 = !digitalRead(buttonPin1);
 buttonState2 = !digitalRead(buttonPin2);

 Serial.print("Button A: ");
 Serial.println(buttonState1 == HIGH ? "TRUE" : "FALSE");
 Serial.print("Button B: ");
 Serial.println(buttonState2 == HIGH ? "TRUE" : "FALSE");

 if ((buttonState1 == HIGH && buttonState2 == HIGH) || (buttonState1 == LOW && buttonState2 == LOW)) {
  digitalWrite(ledPin, LOW);
  Serial.println("A = B");}
 else {
  digitalWrite(ledPin, HIGH);
  Serial.println("A != B");
 }
 Serial.println("--------------");
 delay(1000);
}

