SSD1306  display(0x3C, 21,22);
//SDA -> D21
//SCL -> D22

void setup()
{
Serial.begin(9600);
display.init();

  display.setTextAlignment(TEXT_ALIGN_LEFT);
  display.setFont(ArialMT_Plain_10);
  display.drawString(0, 0, "Hello World!");
  display.display();
  delay(3000);
  display.setTextAlignment(TEXT_ALIGN_LEFT);
  display.setFont(ArialMT_Plain_10);
  display.drawString(0, 12, "hello esp32");
  display.display();
  delay(3000);
  display.clear();
  display.setTextAlignment(TEXT_ALIGN_LEFT);
  display.setFont(ArialMT_Plain_24);
  display.drawString(0, 0, "START");
  display.display();

}
void loop()
{


}