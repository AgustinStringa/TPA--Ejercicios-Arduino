// C++ code
//

int PIN_LED = 4;
int PIN_BUZZER = 8;
int delayShort = 500;
int delayLong = 1500;
void setup()
{
    pinMode(PIN_LED, OUTPUT);
    pinMode(PIN_BUZZER, OUTPUT);
}

void loop()
{
    ese();
    o();
    ese();
    delay(3000);
}

// morse
// punto -> emite un sonido corto y enciende el LED
// raya -> emite un sonido largo y enciende el LED

void punto()
{
    digitalWrite(PIN_LED, HIGH);
    digitalWrite(PIN_BUZZER, HIGH);
    delay(delayShort);
    digitalWrite(PIN_LED, LOW);
    digitalWrite(PIN_BUZZER, LOW);
    delay(delayShort);
}

void raya()
{
    digitalWrite(PIN_LED, HIGH);
    digitalWrite(PIN_BUZZER, HIGH);
    delay(delayLong);
    digitalWrite(PIN_LED, LOW);
    digitalWrite(PIN_BUZZER, LOW);
    delay(delayShort);
}

// Letras
void ese()
{
    punto();
    punto();
    punto();
}
void o()
{
    raya();
    raya();
    raya();
}