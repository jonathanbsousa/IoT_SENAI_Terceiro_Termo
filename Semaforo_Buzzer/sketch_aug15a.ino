const int PINO_BUZZER = 21;
const int ledVermelho = 19;
const int ledAmarelo = 18;
const int ledVerde = 5;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledVermelho, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(PINO_BUZZER, OUTPUT);
}

void loop() {
  digitalWrite(ledVermelho, HIGH);
  digitalWrite(PINO_BUZZER, HIGH);
  delay(250);
  digitalWrite(PINO_BUZZER, LOW);
  delay(250);
  digitalWrite(PINO_BUZZER, HIGH);
  delay(250);
  digitalWrite(PINO_BUZZER, LOW);
  delay(250);
  digitalWrite(PINO_BUZZER, HIGH);
  delay(250);
  digitalWrite(PINO_BUZZER, LOW);
  delay(250);
  digitalWrite(PINO_BUZZER, HIGH);
  delay(250);
  digitalWrite(PINO_BUZZER, LOW);
  digitalWrite(ledVermelho, LOW);
  digitalWrite(ledVerde, HIGH);
  delay(1000);
  digitalWrite(ledVerde, LOW);
  digitalWrite(ledAmarelo, HIGH);
  delay(1000); 
  digitalWrite(ledAmarelo, LOW);
  
}
