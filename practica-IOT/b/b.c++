

#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>

// ── WiFi (red interna del simulador Wokwi) ─────────────
const char *WIFI_SSID = "Wokwi-GUEST";
const char *WIFI_PASS = "";
// ── ThingsBoard Cloud ───────────────────────────────────
const char *TB_HOST = "mqtt.thingsboard.cloud";
const int TB_PORT = 1883;
const char *TB_TOKEN = "ayyiqofmok99qpouahht";
const char *TOPIC = "v1/devices/me/telemetry";

// ── Broker MQTT Público (HiveMQ) para pruebas ─────────────
const char *PUBLIC_MQTT_HOST = "broker.hivemq.com";
const int PUBLIC_MQTT_PORT = 1883;

#define DHTPIN 21
#define DHTTYPE DHT22 // DHT 22 (AM2302)
DHT dht(DHTPIN, DHTTYPE);

WiFiClient wifiClient;
PubSubClient mqtt(wifiClient);
int enviados = 0;
int status = WL_IDLE_STATUS;
bool ledManual = false;

void setup()
{
    Serial.begin(115200);
    Serial.println("Hello, ESP32!");
    conectarWifi();
    conectarMqtt();
    Serial.print("Everything connected");
    delay(4000);
}

void loop()
{
    mqtt.loop();

    // Verificar si estamos conectados a MQTT
    if (!mqtt.connected())
    {
        Serial.println("MQTT disconnected, retrying connection...");
        conectarMqtt();
    }

    float t = dht.readTemperature();
    float h = dht.readHumidity();

    Serial.print("Temperatura: ");
    Serial.print(t);
    Serial.print(" C, Humedad: ");
    Serial.print(h);
    Serial.println(" %");

    // Crear JSON con los datos (formato esperado por ThingsBoard)
    char payload[128];
    snprintf(payload, sizeof(payload), "{\"temperature\": %.2f, \"humidity\": %.2f}", t, h);

    // Publicar a ThingsBoard en el topic correcto
    bool published = mqtt.publish(TOPIC, payload);

    if (published)
    {
        Serial.println("Data published to ThingsBoard");
        enviados++;
        Serial.print("Total sent: ");
        Serial.println(enviados);
    }
    else
    {
        Serial.println("Error publishing data to ThingsBoard");
    }

    delay(5000); // Publicar cada 5 segundos
}

void conectarWifi()
{
    while (WiFi.status() != WL_CONNECTED)
    {
        Serial.print("Attempting to connect to WEP network, SSID: ");
        Serial.println(WIFI_SSID);
        status = WiFi.begin(WIFI_SSID, WIFI_PASS);
        delay(3000);
    }
    Serial.println("\nConnected to WiFi!");
}

void conectarMqtt()
{
    mqtt.setServer(TB_HOST, TB_PORT);
    int intentos = 0;
    while (!mqtt.connected() && intentos < 5)
    {
        intentos++;
        Serial.print("Intento ");
        Serial.print(intentos);
        Serial.print(": Connecting to ThingsBoard...");

        if (mqtt.connect("ESP32-Aula01", TB_TOKEN, ""))
        {
            Serial.println(" OK!");
            mqtt.setBufferSize(512);
        }
        else
        {
            Serial.print(" Error: ");
            Serial.println(mqtt.state());
            delay(3000);
        }
    }

    if (!mqtt.connected())
    {
        Serial.println("Error connecting to ThingsBoard");
    }
}

void conectarMqttPublico()
{
    mqtt.setServer(PUBLIC_MQTT_HOST, PUBLIC_MQTT_PORT);
    while (!mqtt.connected())
    {
        Serial.print("Attempting MQTT connection to HiveMQ...");
        // Sin autenticación para el broker público
        if (mqtt.connect("ESP32-IoT-Prueba"))
        {
            Serial.println("connected to HiveMQ!");
            mqtt.setBufferSize(512);
        }
        else
        {
            Serial.print("failed, rc=");
            Serial.print(mqtt.state());
            Serial.println(" try again in 3 seconds");
            delay(3000);
        }
    }
}
