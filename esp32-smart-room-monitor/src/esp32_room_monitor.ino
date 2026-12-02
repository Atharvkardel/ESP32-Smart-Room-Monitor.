/*
  ESP32 Smart Room Temperature & Humidity Monitor
  Sensor: DHT11 (3-pin module recommended)
  Outputs: LED alert and active buzzer

  Wiring:
    DHT11 VCC  -> 3V3
    DHT11 GND  -> GND
    DHT11 DATA -> GPIO 4
    LED anode  -> GPIO 2 through 220 ohm resistor; cathode -> GND
    Buzzer +   -> GPIO 18 (use a suitable transistor driver if required)
    Buzzer -   -> GND

  Libraries:
    - DHT sensor library by Adafruit
    - Adafruit Unified Sensor
*/

#include <DHT.h>

#define DHT_PIN       4
#define DHT_TYPE      DHT11
#define LED_PIN       2
#define BUZZER_PIN    18
#define TEMP_LIMIT_C  35.0

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  dht.begin();
  Serial.println("ESP32 Smart Room Monitor started");
  Serial.println("----------------------------------");
  delay(1500);
}

void loop() {
  // DHT11 should not be read too frequently; 2 seconds is a safe interval.
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Sensor read failed. Check DHT11 wiring.");
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature, 1);
  Serial.print(" °C  |  Humidity: ");
  Serial.print(humidity, 1);
  Serial.println(" %");

  if (temperature >= TEMP_LIMIT_C) {
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
    Serial.println("WARNING: High temperature detected!");
  } else {
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
    Serial.println("Room temperature is normal.");
  }

  Serial.println("----------------------------------");
  delay(2000);
}
