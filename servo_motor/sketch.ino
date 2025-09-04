#include<ESP32Servo.h>

int servopin=18;//pwm pin is connected to pin 18

servo servo1;

void setup() {
  servo1.attach(servopin,500,2400);
}

void loop() {
  int pos=0;
  //rotate the servo 0 degrees to 180 degres with 10 milliseconds delay
  for ( pos=0;pos<=180;pos+=1){ 
    servo1.write(pos);
    delay(10);
  }
  //rotate the servo 180 degrees to 0 degres with 10 milliseconds delay
  for(pos =180;pos>=0;pos-=1){
    servo1.write(pos);
    delay(10);
  }

}