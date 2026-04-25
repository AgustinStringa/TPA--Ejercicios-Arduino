int PIN_RED = 1;
int PIN_BLUE = 2;
int PIN_GREEN = 3;

void setup()
{
    pinMode(PIN_RED, OUTPUT);
    pinMode(PIN_BLUE, OUTPUT);
    pinMode(PIN_GREEN, OUTPUT);
}

void loop()
{
    encenderSolo(PIN_RED);
    delay(2000);
    encenderSolo(PIN_BLUE);
    delay(2000);
    encenderSolo(PIN_GREEN);
    delay(2000);
}

void encenderSolo(int pin)
{
    digitalWrite(PIN_RED, LOW);
    digitalWrite(PIN_BLUE, LOW);
    digitalWrite(PIN_GREEN, LOW);
    digitalWrite(pin, HIGH);
}