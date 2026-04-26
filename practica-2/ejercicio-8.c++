int PIN_LED_ROJO = 1;
int PIN_LED_AMARILO = 2;
int PIN_LED_AZUL = 3;

void setup()
{
    pinMode(PIN_LED_ROJO, OUTPUT);
    pinMode(PIN_LED_AMARILO, OUTPUT);
    pinMode(PIN_LED_AZUL, OUTPUT);
}

void loop()
{
    digitalWrite(PIN_LED_AMARILO, LOW);
    encenderYEsperar(PIN_LED_ROJO, 1000);
    encenderYEsperar(PIN_LED_AMARILO, 1000);
    encenderYEsperar(PIN_LED_AZUL, 1000);
}

void encenderYEsperar(int pin, int delayTime)
{
    digitalWrite(pin, HIGH);
    delay(delayTime);
    digitalWrite(pin, LOW);
}