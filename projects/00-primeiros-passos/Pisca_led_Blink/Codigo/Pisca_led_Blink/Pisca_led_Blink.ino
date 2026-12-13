void setup() {
  pinMode(13, OUTPUT);      // Configurando pino 13 como saida.
  
}

void loop() {
  digitalWrite(13, HIGH);   // Ligar pino 13 (enviando sinal alto).
  delay(1000);              // Aguardar por 1 segundo.
  digitalWrite(13, LOW);    // Desligar pino 13 (enviando sinal baixo).
  delay(1000);              // Aguardar por 1 segundo.
  
}