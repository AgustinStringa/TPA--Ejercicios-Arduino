#include <DHT.h>

int numMedicion = 0;
int PIN_DHT = 4;
int PIN_LED = 2;
DHT dht(PIN_DHT, DHT22);

void setup()
{
    Serial.begin(9600);
    // setear el pin del led como salida
    pinMode(PIN_LED, OUTPUT);
    dht.begin();
}

void loop()
{
    float temp = dht.readTemperature();
    float hum = dht.readHumidity();
    numMedicion++;
    // Verificar que la lectura sea válida
    if (isnan(temp) || isnan(hum))
    {
        Serial.println("[ERROR] DHT22 no responde.");
        delay(3000);
        return;
    }
    // Detectar condición de alerta (temp > 30°C)
    bool alerta = (temp > 30.0);

    if (alerta)
    {
        digitalWrite(PIN_LED, HIGH);
        delay(500);
        digitalWrite(PIN_LED, LOW);
        delay(500);
        digitalWrite(PIN_LED, HIGH);
        delay(500);
        digitalWrite(PIN_LED, LOW);
    }

    // Crear JSON con los datos (formato esperado por ThingsBoard)
    char tempStr[10];
    char humStr[10];
    dtostrf(temp, 4, 2, tempStr);
    dtostrf(hum, 4, 2, humStr);
    char json[128];

    snprintf(json, sizeof(json),
             "{\"temperature\": %s, \"humidity\": %s}",
             tempStr, humStr);
    // Mostrar en Monitor Serie
    Serial.println("[Medicion #" + String(numMedicion) + "]");
    Serial.println(" Hum : " + String(hum, 1) + " %");
    Serial.println(" Temp : " + String(temp, 1) + " °C");
    Serial.println(" JSON : " + String(json));
    Serial.println();
    delay(4850);
}
