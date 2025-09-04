int VRx = 34;   // X-axis
int VRy = 35;   // Y-axis
int SEL = 25;   // Joystick button

void setup() {
  Serial.begin(115200);
  pinMode(SEL, INPUT_PULLUP);  // Joystick button is active LOW
}

void loop() {
  int xValue = analogRead(VRx);   // Read X-axis
  int yValue = analogRead(VRy);   // Read Y-axis
  int button = digitalRead(SEL);  // Read button state

  Serial.print("X: ");
  Serial.print(xValue);
  Serial.print(" | Y: ");
  Serial.print(yValue);
  Serial.print(" | Button: ");
  Serial.println(button == LOW ? "Pressed" : "Released");

  delay(300);  // delay 
}
