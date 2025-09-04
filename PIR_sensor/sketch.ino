const int PIR = 13;  /* PIR sensor O/P pin */
int warm_up;

void setup() {
  pinMode(PIR, INPUT);
  Serial.begin(115200); /* baud rate for serial communication */
  Serial.println("Waiting For Power On Warm Up");
  delay(20000); /* Power On Warm Up Delay */
  Serial.println("Ready!");
}

void loop() {
  int sensor_output;
  sensor_output = digitalRead(PIR);
  if( sensor_output == LOW )
  {
    if( warm_up == 1 )
     {
      Serial.print("Warming\n");
      warm_up = 0;
      delay(2000);
    }
    Serial.print("object not detected\n");
    delay(1000);
  }
  else
  {
    Serial.print("Object detected\n\n");   
    warm_up = 1;
    delay(1000);
  } 
}