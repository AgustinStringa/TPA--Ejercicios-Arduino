int PIN_LED = 2;
int PIN_SENSOR = 4;

void setup()
{
    Serial.begin(9600);

    pinMode(PIN_LED, OUTPUT);
    pinMode(PIN_SENSOR, INPUT);
}

void loop()
{
    int valorSensor = digitalRead(PIN_SENSOR);
    Serial.println(valorSensor);

    if (valorSensor == HIGH)
    {
        digitalWrite(PIN_LED, HIGH);
    }
    else
    {
        digitalWrite(PIN_LED, LOW);
    }
}

// el sensor de movimiento tiene un "rebote" aprox de 2 segundos