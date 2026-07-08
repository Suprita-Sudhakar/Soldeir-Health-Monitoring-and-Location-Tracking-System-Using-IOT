#include <HardwareSerial.h>

HardwareSerial GPSserial(1);

void setup() {
  Serial.begin(115200);
  GPSserial.begin(9600, SERIAL_8N1, 25, 26);
  Serial.println("Waiting for raw GPS data...");
}

void loop() {
  while (GPSserial.available()) {
    Serial.write(GPSserial.read());
  }
}