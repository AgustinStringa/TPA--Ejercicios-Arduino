int PIN_LED_ROJO = 1;
int PIN_LED_AZUL = 2;
int PIN_IN_1 = 3;   // PWM
int PIN_IN_2 = 5;   // PWM
int PIN_IN_3 = 10;  // PWM
int PIN_IN_4 = 11;  // PWM
int PIN_ENA_12 = 6; // PWM
int PIN_ENA_34 = 9; // PWM
int velocidadPrincipalGiro = 170;
int velocidadSecundariaGiro = 120;

void setup()
{
    pinMode(PIN_LED_ROJO, OUTPUT);
    pinMode(PIN_LED_AZUL, OUTPUT);
    pinMode(PIN_IN_1, OUTPUT);
    pinMode(PIN_IN_2, OUTPUT);
    pinMode(PIN_IN_3, OUTPUT);
    pinMode(PIN_IN_4, OUTPUT);
    pinMode(PIN_ENA_12, OUTPUT);
    pinMode(PIN_ENA_34, OUTPUT);
}

void loop()
{
    girar(true, 5000);
    delay(5000);
    girar(false, 5000);
}

void girar(bool sentidoHorario, int duracion)
{
    int velocidadMotorIzquierdo = sentidoHorario ? velocidadPrincipalGiro : velocidadSecundariaGiro;
    int velocidadMotorDerecho = sentidoHorario ? velocidadSecundariaGiro : velocidadPrincipalGiro;
    if (sentidoHorario)
    {
        // motor 1 (izquierda) hacia adelante
        digitalWrite(PIN_IN_1, HIGH);
        digitalWrite(PIN_IN_2, LOW);
        // motor 2 (derecha) hacia atras
        digitalWrite(PIN_IN_3, LOW);
        digitalWrite(PIN_IN_4, HIGH);
    }
    else
    {
        // motor 1 (izquierda) hacia atras
        digitalWrite(PIN_IN_1, LOW);
        digitalWrite(PIN_IN_2, HIGH);
        // motor 2 (derecha) hacia adelante
        digitalWrite(PIN_IN_3, HIGH);
        digitalWrite(PIN_IN_4, LOW);
    }

    analogWrite(PIN_ENA_12, velocidadMotorIzquierdo);
    analogWrite(PIN_ENA_34, velocidadMotorDerecho);

    parpadear(sentidoHorario);

    delay(duracion);

    analogWrite(PIN_ENA_12, 0);
    analogWrite(PIN_ENA_34, 0);
    apagarLeds();
}

void parpadear(bool sentidoHorario)
{
    for (int i = 0; i < 5; i++)
    {
        if (sentidoHorario)
        {
            digitalWrite(PIN_LED_AZUL, LOW);
        }
        else
        {
            digitalWrite(PIN_LED_ROJO, LOW);
        }
        delay(500);
        if (sentidoHorario)
        {
            digitalWrite(PIN_LED_AZUL, HIGH);
        }
        else
        {
            digitalWrite(PIN_LED_ROJO, HIGH);
        }
        delay(500);
    }
}
void apagarLeds()
{
    digitalWrite(PIN_LED_ROJO, LOW);
    digitalWrite(PIN_LED_AZUL, LOW);
}