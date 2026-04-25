int PIN_LED = 1;
int PIN_PULSADOR = 2;
int state = LOW;
long lastDebounceTime = 0;
long debounceDelay = 400;

// los cambios de estado se hacen siempre cuando se recibe un pulso HIGH

void setup()
{
    pinMode(PIN_LED, OUTPUT);
    pinMode(PIN_PULSADOR, INPUT);
}

void loop()
{
    leerPulsador();
}

void leerPulsador()
{
    int estadoPulsador = digitalRead(PIN_PULSADOR);
    long currentTime = millis();

    if (estadoPulsador == HIGH && (currentTime - lastDebounceTime) > debounceDelay)
    {
        lastDebounceTime = currentTime;
        state = !state;
        digitalWrite(PIN_LED, state);
    }
}
