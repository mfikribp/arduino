int ledPinbiru = 6;
int ledPinpink = 7;
int buttonPinbiru = 5;
int buttonPinpink = 4;
bool A;
bool B;

void setup() {
Serial.begin(9600);
pinMode(ledPinbiru, OUTPUT);
pinMode(ledPinpink, OUTPUT);
pinMode(buttonPinbiru, INPUT);
pinMode(buttonPinpink, INPUT);
}

void loop() {
A = !digitalRead(buttonPinbiru);
B = !digitalRead(buttonPinpink);


Serial.print("Button A: ");
Serial.println(A ? "1":"0");
Serial.print("Button B: ");
Serial.println(B ? "1":"0");

if (A == LOW && B == LOW) {
  digitalWrite(ledPinbiru, LOW);
  digitalWrite(ledPinpink, LOW);
  Serial.println("Tanpa Operasi");
}
else if (A == HIGH && B == HIGH) {
  digitalWrite(ledPinbiru, LOW);
  digitalWrite(ledPinpink, HIGH);
  Serial.println("Operasi CARRY");
}
else {
  digitalWrite(ledPinbiru, HIGH);
  digitalWrite(ledPinpink, LOW);
  Serial.println("Operasi SUM");
}
Serial.println("--------");
delay(1000);
}
