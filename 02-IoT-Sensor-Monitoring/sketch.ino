
#include "DHT.h"

// Pin configuration
#define DHTPIN 16
#define DHTTYPE DHT22
#define LED_PIN 4

// Create DHT sensor object
DHT dht(DHTPIN, DHTTYPE);

void setup() {
    Serial.begin(115200);

    pinMode(LED_PIN, OUTPUT);
    digitalWrite(LED_PIN, LOW);

    dht.begin();

    Serial.println("IoT Sensor Monitoring System");
    Serial.println("ESP32 + DHT22");
    Serial.println("---------------------------");

    delay(2000);
}

void loop() {

    // Read sensor values
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Check whether sensor readings are valid
    if (isnan(temperature) || isnan(humidity)) {
        Serial.println("Error: Failed to read from DHT22 sensor!");
        digitalWrite(LED_PIN, LOW);
        delay(2000);
        return;
    }

    // Display readings
    Serial.println("Sensor Readings:");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.println();

    // Temperature alert
    bool highTemperature = temperature >= 40;

    // Humidity alert
    bool highHumidity = humidity > 60;
    bool lowHumidity = humidity < 30;

    // Display temperature status
    if (highTemperature) {
        Serial.println("WARNING: High Temperature!");
    } else {
        Serial.println("Temperature Normal");
    }

    // Display humidity status
    if (highHumidity) {
        Serial.println("WARNING: High Humidity!");
    } else if (lowHumidity) {
        Serial.println("WARNING: Low Humidity!");
    } else {
        Serial.println("Humidity Normal");
    }

    // LED alert if either reading crosses its threshold
    if (highTemperature || highHumidity || lowHumidity) {
        digitalWrite(LED_PIN, HIGH);
    } else {
        digitalWrite(LED_PIN, LOW);
    }

    Serial.println("---------------------------");

    delay(2000);
}
