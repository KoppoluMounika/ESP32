#include "DHT.h"
#define DPIN 15   //connect SDA to 15 pin 
#define DTYPE DHT22 // Define type of sensor DHT 11 or DHT22
DHT dht(DPIN,DTYPE);
void setup() {
  Serial.begin(9600);
  dht.begin();
}
void loop() {
  delay(1000);
  float tc = dht.readTemperature(false);  //Read temperature in C
  float tf = dht.readTemperature(true);   //Read Temperature in F
  float hu = dht.readHumidity();          //Read Humidity
  Serial.print("Temparature: ");          
  Serial.print(tf);                       //print temparature
  Serial.print(" F, Humidity: ");
  Serial.print(hu);                       //print humidity
  Serial.println("%");
}