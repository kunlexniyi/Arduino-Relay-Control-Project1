const int buttonPin = 7;
const int relayPin = 8;

int buttonState = 0;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  Serial.print("Button State: ");
  Serial.println(buttonState);

  if (buttonState == LOW) {
    digitalWrite(relayPin, LOW);
    Serial.println("Status: RELAY ON — LED ON");
  } else {
    digitalWrite(relayPin, HIGH);
    Serial.println("Status: RELAY OFF — LED OFF");
  }

  delay(200);
}
