int entradaBoton = 2;
int salidaLed = 13;

void setup() {
	pinMode(salidaLed, OUTPUT);
  	pinMode(entradaBoton, INPUT);
}

void loop() {
	int bitRecibido = digitalRead(entradaBoton);
  
  if (bitRecibido == HIGH) {
  	digitalWrite(salidaLed, HIGH);
  } else{
 	digitalWrite(salidaLed, LOW);
  }
}
