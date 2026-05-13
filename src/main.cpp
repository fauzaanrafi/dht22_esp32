#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 13 
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);


void setup() {
  Serial.begin(115200);
  dht.begin();
  Serial.println("Test DHT22");
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();

  if(isnan(h) || isnan(t)) {
    Serial.print("eror membaca sensor :");
    return;
  }

  Serial.print("h="); Serial.print(h, 1); Serial.print("\t");
  Serial.print("t="); Serial.println(t, 1);
  delay(2000);

}