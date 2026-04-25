// rgb(73, 242, 183)
//  C++ code
//
int PIN_RED = 6;
int PIN_BLUE = 5;
int PIN_GREEN = 3;

void setup()
{
    pinMode(PIN_RED, OUTPUT);
    pinMode(PIN_BLUE, OUTPUT);
    pinMode(PIN_GREEN, OUTPUT);
}

void loop()
{
    makeRgb(73, 242, 183);
    delay(2000);
}

void makeRgb(int r, int g, int b)
{
    analogWrite(PIN_RED, r);
    analogWrite(PIN_GREEN, g);
    analogWrite(PIN_BLUE, b);
}