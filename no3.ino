int ledPin = 13;
int buttonPin1 = 8;
int buttonPin2 = 9;
int buttonPin3 = 10;

bool buttonstate1 = false;
bool buttonstate2 = false;
bool buttonstate3 = false;



void setup() {
  Serial.begin(9600);

  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin1, INPUT_PULLUP);
  pinMode(buttonPin2, INPUT_PULLUP);
  pinMode(buttonPin3, INPUT_PULLUP);

}

void loop() {
  buttonstate1 = !digitalRead(8);
  buttonstate2 = !digitalRead(9);
  buttonstate3 = !digitalRead(10);

  Serial.print("Pintu: ");
  Serial.println(buttonstate1 == HIGH ? "Terdeteksi🚨" : "Tidak Terdeteksi");
  Serial.print("Jendela: ");
  Serial.println(buttonstate2 == HIGH ? "Terdeteksi🚨" : "Tidak Terdeteksi");
  Serial.print("Gerak: ");
  Serial.println(buttonstate3 == HIGH ? "Terdeteksi🚨" : "Tidak Terdeteksi");

  if (buttonstate1 == HIGH || buttonstate2 == HIGH || buttonstate3 == HIGH) {
    digitalWrite(ledPin, HIGH);
    Serial.println("LED : ON");
  }
  else {
    Serial.println("LED : OFF");
    digitalWrite(ledPin, LOW);
  }
  Serial.println("======");
  delay(700);

}
