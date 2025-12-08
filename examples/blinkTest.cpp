// ============================================================
// Código de teste simples para piscar o LED embutido do Arduino Nano.
// Este exemplo é usado para verificar o ambiente de desenvolvimento e a conexão ao Arduino Nano.
// ============================================================

#include <Arduino.h>

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
  delay(2000);
  Serial.println("PlatformIO conectado com sucesso!");
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
}
