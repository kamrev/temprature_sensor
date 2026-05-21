#include <DHT.h>

const byte myDHTpin = 2;
const byte myDHTtype = DHT11;
const int dangerPin = 4;

DHT myDHT(myDHTpin, myDHTtype);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myDHT.begin();
  pinMode(dangerPin, OUTPUT);
  digitalWrite(dangerPin, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  float humidity = myDHT.readHumidity();
  float temp = myDHT.readTemperature();
  
  if (!isnan(humidity) == true) {
    Serial.print("Humidity:");
    Serial.print(humidity);
    Serial.println("%");
  }
  if (!isnan(temp) == true) {
    Serial.print("Temperature:");
    Serial.print(temp);
    Serial.println("℃");
    if (temp >= 25) {
      digitalWrite(dangerPin, HIGH);
    }
    else{
      digitalWrite(dangerPin, LOW);
    }
    }
  delay(2000);
}
