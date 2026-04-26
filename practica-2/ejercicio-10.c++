int PIN_LED_ROJO = 1;
int PIN_LED_AZUL = 2;
int PIN_IN_1 = 3;   // PWM
int PIN_IN_2 = 5;   // PWM
int PIN_ENA_12 = 6; // PWM

void setup()
{
    pinMode(PIN_LED_ROJO, OUTPUT);
    pinMode(PIN_LED_AZUL, OUTPUT);
    pinMode(PIN_IN_1, OUTPUT);
    pinMode(PIN_IN_2, OUTPUT);
    pinMode(PIN_ENA_12, OUTPUT);
}

void loop()
{
    avanzar();
    parar();
    delay(3000);
    retroceder();
    parar();
    delay(3000);
}

void avanzar()
{
    digitalWrite(PIN_IN_1, HIGH);
    digitalWrite(PIN_IN_2, LOW);
    digitalWrite(PIN_ENA_12, HIGH);
    parpadear(true);
}

void retroceder()
{
    digitalWrite(PIN_IN_1, LOW);
    digitalWrite(PIN_IN_2, HIGH);
    digitalWrite(PIN_ENA_12, HIGH);
    parpadear(false);
}

void parar()
{
    digitalWrite(PIN_IN_1, LOW);
    digitalWrite(PIN_IN_2, LOW);
    digitalWrite(PIN_ENA_12, LOW);
}

void parpadear(bool pinVerde)
{
    for (int i = 0; i < 5; i++)
    {
        digitalWrite(PIN_LED_ROJO, LOW);
        if (pinVerde)
        {
            digitalWrite(PIN_LED_AZUL, LOW);
        }
        delay(500);
        digitalWrite(PIN_LED_ROJO, HIGH);
        if (pinVerde)
        {
            digitalWrite(PIN_LED_AZUL, HIGH);
        }
        delay(500);
    }
    apagarLeds();
}

void apagarLeds()
{
    digitalWrite(PIN_LED_ROJO, LOW);
    digitalWrite(PIN_LED_AZUL, LOW);
}