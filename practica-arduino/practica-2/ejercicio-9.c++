int PIN_LED_ROJO = 1;
int PIN_LED_AMARILO = 2;
int PIN_LED_AZUL = 3;
int PIN_BUZZER = 9;

const int Trigger = 10;
const int Echo = 11;

int DISTANCIA_CERCANA = 80;
int DISTANCIA_MEDIA = 230;

unsigned long tiempoAnterior = 0;
bool estadoBuzzer = false;
int intervaloBuzzer = 1000;

void setup()
{
    Serial.begin(9600);
    pinMode(PIN_LED_ROJO, OUTPUT);
    pinMode(PIN_LED_AMARILO, OUTPUT);
    pinMode(PIN_LED_AZUL, OUTPUT);
    pinMode(PIN_BUZZER, OUTPUT);
    pinMode(Trigger, OUTPUT);
    pinMode(Echo, INPUT);

    digitalWrite(Trigger, LOW);
}

void loop()
{
    long t;
    long d;

    digitalWrite(Trigger, HIGH);
    delayMicroseconds(10);
    digitalWrite(Trigger, LOW);

    t = pulseIn(Echo, HIGH);
    d = t / 59;

    accionarLeds(d);
    emitirSonido(d);
    printDistancia(d);

    delay(50);
}

void printDistancia(long d)
{
    Serial.print("Distancia: ");
    Serial.print(d);
    Serial.print("cm");
    Serial.println();
}

void accionarLeds(long distancia)
{
    if (distancia < DISTANCIA_CERCANA)
    {
        digitalWrite(PIN_LED_ROJO, HIGH);
        digitalWrite(PIN_LED_AMARILO, LOW);
        digitalWrite(PIN_LED_AZUL, LOW);
    }
    else if (distancia < DISTANCIA_MEDIA)
    {
        digitalWrite(PIN_LED_ROJO, LOW);
        digitalWrite(PIN_LED_AMARILO, HIGH);
        digitalWrite(PIN_LED_AZUL, LOW);
    }
    else
    {
        digitalWrite(PIN_LED_ROJO, LOW);
        digitalWrite(PIN_LED_AMARILO, LOW);
        digitalWrite(PIN_LED_AZUL, HIGH);
    }
}

void emitirSonido(long distancia)
{
    // 🎯 Definir intervalo según distancia
    if (distancia < DISTANCIA_CERCANA)
    {
        intervaloBuzzer = 150; // muy rápido (cerca)
    }
    else if (distancia < DISTANCIA_MEDIA)
    {
        intervaloBuzzer = 400; // medio
    }
    else
    {
        intervaloBuzzer = 1000; // lento (lejos)
    }

    unsigned long ahora = millis();

    if (ahora - tiempoAnterior >= intervaloBuzzer)
    {
        tiempoAnterior = ahora;

        if (estadoBuzzer)
        {
            noTone(PIN_BUZZER);
        }
        else
        {
            tone(PIN_BUZZER, 1000); // frecuencia fija
        }

        estadoBuzzer = !estadoBuzzer;
    }
}