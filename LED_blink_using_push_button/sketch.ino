#define ledPin 5  //led pin connected to pin 5
#define pushButton 4 //push button pin is conneted to pin 4

int buttonstate = 0; 
void setup() {
  Serial.begin(9600);
  pinMode(pushButton,INPUT);

  pinMode(ledPin,OUTPUT);
}
void loop() {
  buttonstate = digitalRead(pushButton);
  Serial.println(buttonstate);
  if (buttonstate==HIGH){
    digitalWrite(ledPin,HIGH); //button is pressed led blink
  }
  else{
    digitalWrite(ledPin,LOW); //again button pressed led unblink
  }
}