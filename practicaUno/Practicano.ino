const int LED = 13;
const int BOTON = 7;

int valBoton;
int ultimoEstadoBoton = LOW;
int estadoLED = LOW;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(BOTON, INPUT);
}

void loop() {
  valBoton = digitalRead(BOTON);

  // Detecta flanco de subida (cuando pasa de LOW a HIGH)
  if (valBoton == HIGH && ultimoEstadoBoton == LOW) {
    // Cambia el estado del LED
    estadoLED = !estadoLED;
    digitalWrite(LED, estadoLED);
    delay(250); // pequeño anti-rebote
  }

  ultimoEstadoBoton = valBoton;
}

