#include <OneWire.h>
#include <DallasTemperature.h>

// CHANGE THIS PIN if needed
#define ONE_WIRE_BUS 4   // DS18B20 DATA pin

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(115200);
  Serial.println("DS18B20 Temperature Test");

  sensors.begin();
}

void loop() {
  sensors.requestTemperatures();              // Request temperature
  float tempC = sensors.getTempCByIndex(0);   // Read temperature

  if (tempC == DEVICE_DISCONNECTED_C) {
    Serial.println("Error: DS18B20 not detected!");
  } else {
    Serial.print("Temperature: ");
    Serial.print(tempC);
    Serial.println(" °C");
  }

  delay(2000); // 2 seconds
}