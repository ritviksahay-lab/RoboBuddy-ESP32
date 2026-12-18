
/*
  RoboBuddy - Button Test
  Developer: Ritvik Sahay
  Channel: Ritvik Labs

  ESP32 Connections:
  Button VCC -> 3.3V
  Button GND -> GND
  Button OUT -> GPIO 25
*/

#define BUTTON_PIN 25

void setup() {
  Serial.begin(115200);

  pinMode(BUTTON_PIN, INPUT);

  Serial.println("================================");
  Serial.println("       ROBObuddy BUTTON TEST");
  Serial.println("================================");
  Serial.println("System Ready!");
  Serial.println("Press the button to test.");
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);

  if (buttonState == HIGH) {
    Serial.println("Button Pressed!");
  } 
  else {
    Serial.println("Button Released!");
  }

  delay(200);
}
