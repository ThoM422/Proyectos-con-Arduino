#include <DHT.h>
#include <DHT_U.h>

int sensor=6;
int temp;
int humedad;

DHT dht(sensor, DHT11);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  temp=dht.readTemperature();
  humedad=dht.readHumidity();
  Serial.print("Temperatura:");
  Serial.print(temp);
  Serial.print("°C");
  Serial.print(" Humedad:");
  Serial.print(humedad);
  Serial.print("%");
  Serial.println(" ");
  delay(500);
}
