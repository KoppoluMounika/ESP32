void setup()
{
pinMode(25, OUTPUT);//PIN 27 CONNECTED TO RED LED
pinMode(26, OUTPUT);//PIN 26 CONNECTED TO GREEN LED
pinMode(27, OUTPUT);//PIN 27 CONNECTED TO BLUE LED

}
void loop()
{
    digitalWrite(25,HIGH);//RED LED ON
    digitalWrite(26,LOW);
    digitalWrite(27,LOW);
    delay(2000);
    digitalWrite(25,LOW);
    digitalWrite(26,HIGH);//GREEN LED ON
    digitalWrite(27,LOW);
    delay(2000);
    digitalWrite(25,LOW);
    digitalWrite(26,LOW);
    digitalWrite(27,HIGH);//BLUE LED ON
    delay(2000);
}