int led1 = 9;
int led2 = 8;
int buttonPin = 2;

int count = 0;

bool lastReading = HIGH;
bool buttonState = HIGH;
unsigned long lastDebounceTime = 0;
const int debounceDelay = 50;

void setup() {
  Serial.begin(9600);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);

  Serial.println("=== COUNTER 2-BIT ===");
}

void loop() {
  bool reading = digitalRead(buttonPin);

  if (reading != lastReading) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {

    if (reading != buttonState) {
      buttonState = reading;

      if (buttonState == LOW) {

        count++;
        if (count > 3) {
          count = 0;
        }

        Serial.print("Desimal: ");
        Serial.print(count);

        Serial.print(" | Biner: ");
        Serial.print((count >> 1) & 1);
        Serial.print(count & 1);      

        Serial.print(" | LED1: ");
        Serial.print((count >> 1) & 1);

        Serial.print(" | LED2: ");
        Serial.println(count & 1);

        Serial.println("--------------------------");
      }
    }
  }

  digitalWrite(led1, count & 1);
  digitalWrite(led2, (count >> 1) & 1);

  lastReading = reading;
}