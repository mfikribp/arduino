int led = 13;
int button = 7;


void setup() {
  // put your setup code here, to run once:
  pinMode(button, INPUT_PULLUP);
  pinMode(led, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  int state = digitalRead(button);

  if (state == LOW) {
    digitalWrite(led, LOW);
  }
  else {
    digitalWrite(led, HIGH);
  }

}
