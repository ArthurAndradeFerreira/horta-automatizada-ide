#define MOTORPIN 13        // Pino acionador da bomba (via TIP120)
#define SENSORENERGIA 12   // Pino de alimentacao do sensor de nivel (VCC)
#define SENSORPIN A0       // Pino de leitura analogica do sensor de nivel
#define LED 11             // Pino do LED de aviso

const int LIMIAR = 512;    // Limiar do sensor de nivel

void setup() {
  Serial.begin(9600);
  pinMode(LED, OUTPUT);
  pinMode(MOTORPIN, OUTPUT);
  pinMode(SENSORENERGIA, OUTPUT);

  digitalWrite(MOTORPIN, LOW);
  digitalWrite(LED, LOW);
}

void loop() {
  digitalWrite(SENSORENERGIA, HIGH);
  delay(500); // Energiza o sensor de nivel por 500 ms
  int leitura = analogRead(SENSORPIN);
  digitalWrite(SENSORENERGIA, LOW); // Desliga para evitar corrosao

  if (leitura <= LIMIAR) {
    digitalWrite(LED, HIGH);
    digitalWrite(MOTORPIN, HIGH);
    delay(5000); // Aciona a bomba por 5 s
    digitalWrite(MOTORPIN, LOW);
    delay(10000);
  } else {
    digitalWrite(LED, LOW);
    digitalWrite(MOTORPIN, LOW);
  }

  delay(18000000); // Intervalo de 5 horas entre leituras
}
