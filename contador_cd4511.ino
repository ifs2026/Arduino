const byte pinoA = 2;
const byte pinoB = 3;
const byte pinoC = 4;
const byte pinoD = 5;

const byte pinosBCD[] = {pinoA, pinoB, pinoC, pinoD};

byte contador = 0;
unsigned long instanteAnterior = 0;
const unsigned long intervalo = 1000;

void mostrarDigito(byte digito) {
  for (byte bit = 0; bit < 4; bit++) {
    digitalWrite(pinosBCD[bit], bitRead(digito, bit));
  }
}

void setup() {
  for (byte bit = 0; bit < 4; bit++) {
    pinMode(pinosBCD[bit], OUTPUT);
  }

  mostrarDigito(contador);
}

void loop() {
  const unsigned long agora = millis();

  if (agora - instanteAnterior >= intervalo) {
    instanteAnterior = agora;
    contador = (contador + 1) % 10;
    mostrarDigito(contador);
  }
}
