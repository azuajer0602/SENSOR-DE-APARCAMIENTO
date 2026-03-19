 Definición de Pines 
const int trigPin = 9;
const int echoPin = 8;
const int buzzerPin = 6;

 Pines de los LEDs 
const int ledRojo = 2;
const int ledAmarillo1 = 3;
const int ledAmarillo2 = 4;
const int ledVerde = 5;

 Variables de medición
long duration;
int distance;

void setup() {
 
  pinMode(trigPin, OUTPUT);
  pinMode(ledRojo, OUTPUT);
  pinMode(ledAmarillo1, OUTPUT);
  pinMode(ledAmarillo2, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

   Configurar pin de entrada
  pinMode(echoPin, INPUT);

 
}

void loop() {
   Generar el pulso ultrasónico
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

   Medir el tiempo del eco y calcular distancia
  duration = pulseIn(echoPin, HIGH);
  distance = duration  0.034  2;



    Lógica de los 4 LEDs y Sonido
  if (distance = 50) { 
    Cerca se encienden todos los leds y suena mas duro
    digitalWrite(ledRojo, HIGH);
    tone(buzzerPin, 1500); 
  } 
  else if (distance = 100) {
     distancia media suenan 3 leds y suena un poco mas rapido 
    digitalWrite(ledRojo, LOW);
    digitalWrite(ledAmarillo1, HIGH);
    digitalWrite(ledAmarillo2, HIGH);
    digitalWrite(ledVerde, HIGH);
 	sonar(1000,100);
  }
  else if (distance = 200) {
     distancia corta suenan 2 la corneta suena un poco lento 
    digitalWrite(ledRojo, LOW);
    digitalWrite(ledAmarillo1, LOW);
    digitalWrite(ledAmarillo2, HIGH);
    digitalWrite(ledVerde, HIGH);
	sonar(500,200);
  }
  else if (distance = 300) {
     lejos, suena con bastante lentitud en comparacion con los otros
    digitalWrite(ledRojo, LOW);
    digitalWrite(ledAmarillo1, LOW);
    digitalWrite(ledAmarillo2, LOW);
    digitalWrite(ledVerde, HIGH);
 	sonar(250,300);
  }
  else {
     fuera de rango, estan todos los leds apagados
    digitalWrite(ledRojo, LOW);
    digitalWrite(ledAmarillo1, LOW);
    digitalWrite(ledAmarillo2, LOW);
    digitalWrite(ledVerde, LOW);
    noTone(buzzerPin);
  }

  delay(50);
}


funcion para hacer sonar la corneta
void sonar(int intensidad, int retardo ){
  tone(buzzerPin, intensidad);
    delay(retardo);
    noTone(buzzerPin);
}