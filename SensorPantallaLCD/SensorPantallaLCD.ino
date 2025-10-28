#include <DHT.h>
#include <DHT_U.h>
#include <LiquidCrystal.h>
//Declaración de pines del LCD.
LiquidCrystal lcd(7,6,5,4,3,2);

//Declaración de variables del sensor.
int sensor=9;
int temp;
int humedad;
DHT dht(sensor, DHT11);

void setup() {
  // put your setup code here, to run once:
   lcd.begin(16,2); //Indica el tamaño del LCD --> matriz de 16x2.
   dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  temp=dht.readTemperature();
  humedad=dht.readHumidity();
  //Linea de temperatura.
  lcd.setCursor(0,0); //Ubica el cursor en la posición en donde deseamos escribir --> primer columna y primer fila.
  lcd.print("Temp: "); //Mostramos el mensaje.
  lcd.print(temp);
  lcd.print((char)223);
  lcd.print("C");
  //Linea de humedad.
  lcd.setCursor(0,1);
  lcd.print("Humedad: ");
  lcd.print(humedad);
  lcd.print("%");
  delay(1000);
}
