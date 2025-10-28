#include <LiquidCrystal.h>
LiquidCrystal lcd(7,6,5,4,3,2);
void setup() {
  // put your setup code here, to run once:
  lcd.begin(16,2); //Indica el tamaño del LCD --> matriz de 16x2.
}

void loop() {
  // put your main code here, to run repeatedly:
  lcd.setCursor(0,0); //Ubica el cursor en la posición en donde deseamos escribir --> primer columna y primer fila.
  lcd.print("Hola, han pasado"); //Mostramos el mensaje.
  lcd.setCursor(0,1);
  lcd.print(millis()/1000);
  lcd.print(" seg.");
}
