
int buttonPin1 = 2; 
int buttonPin2 = 3; 
int ledPin = 13;  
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

  
  Serial.print("Button A: "); // pink
  Serial.println(buttonState1 == HIGH ? "TRUE" : "FALSE");
  Serial.print("Button B: "); // putih
  Serial.println(buttonState2 == HIGH ? "TRUE" : "FALSE");

  
  if (buttonState1 == HIGH && buttonState2 == HIGH){
    digitalWrite(ledPin, LOW);   
    Serial.println("LED: OFF");
  } else {
    digitalWrite(ledPin, HIGH);    
    Serial.println("LED: ON");
  }
  Serial.println("---");
  delay(1000);
}