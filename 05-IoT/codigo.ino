// MedTech Distribuidora - monitor de temperatura da sala de servidores
// Sensor TMP36 em A0 (face plana para voce: esquerda=5V, centro=A0, direita=GND)
// LEDs: verde=D8, amarelo=D9, vermelho=D10 (cada um com resistor de 220 ohms ao GND)
// Faixas: < 28 C verde | 28 C ate < 32 C amarelo | >= 32 C vermelho

const int SENSOR = A0;
const int LED_VERDE = 8;
const int LED_AMARELO = 9;
const int LED_VERMELHO = 10;

const float LIM_ATENCAO = 28.0;
const float LIM_CRITICO = 32.0;

// Le o sensor 10 vezes e devolve a media em graus Celsius (reduz ruido)
float lerTemperatura() {
  long soma = 0;
  for (int i = 0; i < 10; i++) {
    soma += analogRead(SENSOR);
    delay(5);
  }
  float tensao = (soma / 10.0) * 5.0 / 1023.0;   // 0..1023 -> 0..5 V
  return (tensao - 0.5) * 100.0;                 // TMP36: 0,5 V em 0 C e 10 mV por grau
}

// Acende somente o LED da faixa (os outros ficam apagados)
void mostrarEstado(int verde, int amarelo, int vermelho) {
  digitalWrite(LED_VERDE, verde);
  digitalWrite(LED_AMARELO, amarelo);
  digitalWrite(LED_VERMELHO, vermelho);
}

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARELO, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  float temp = lerTemperatura();
  const char* estado;

  if (temp < LIM_ATENCAO) {
    mostrarEstado(HIGH, LOW, LOW);
    estado = "NORMAL (VERDE)";
  } else if (temp < LIM_CRITICO) {
    mostrarEstado(LOW, HIGH, LOW);
    estado = "ATENCAO (AMARELO)";
  } else {
    mostrarEstado(LOW, LOW, HIGH);
    estado = "CRITICO (VERMELHO)";
  }

  Serial.print("Temperatura: ");
  Serial.print(temp, 1);
  Serial.print(" C | Status: ");
  Serial.println(estado);
  delay(500);
}
