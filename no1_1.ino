
int buttonPin1 = 7; 
int buttonPin2 = 6; 
int ledPin = 8;  
bool buttonState1 = false;
bool buttonState2 = false;

void setup() {
  Serial.begin(9600);        
  pinMode(ledPin, OUTPUT);   
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
}

void loop() {
  
  buttonState1 = !digitalRead(buttonPin1);
  buttonState2 = !digitalRead(buttonPin2);

  // Log button states
  Serial.print("Button A: "); //kabel biru
  Serial.println(buttonState1 == HIGH ? "TRUE" : "FALSE");
  Serial.print("Button B: "); //kabel kuning
  Serial.println(buttonState2 == HIGH ? "TRUE" : "FALSE");

 
  if (buttonState1 == HIGH && buttonState2 == HIGH){
    digitalWrite(ledPin, HIGH);   
    Serial.println("LED: ON");
  } else {
    digitalWrite(ledPin, LOW);   
    Serial.println("LED: OFF");
  }
  Serial.println("---");
  delay(1000);
}