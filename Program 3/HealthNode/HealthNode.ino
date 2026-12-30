// ECA-1405 | Program 3 | I2C health monitoring node
#include <Wire.h>

const byte LM75_ADDRESS = 0x48;
const byte PULSE_PIN = 8;
unsigned long lastTempTime = 0, lastBpmTime = 0;
unsigned int pulseCount = 0;
int previousPulseState = LOW;

float readTemperature() {
  Wire.beginTransmission(LM75_ADDRESS);
  Wire.write(0x00);
  if (Wire.endTransmission() != 0) return -999.0;
  if (Wire.requestFrom(LM75_ADDRESS, (byte)2) != 2) return -999.0;
  byte msb = Wire.read();
  byte lsb = Wire.read();
  int16_t raw = (uint16_t(msb) << 8) | lsb;
  return raw / 256.0;
}

void setup() {
  Serial.begin(9600);
  Wire.begin();
  pinMode(PULSE_PIN, INPUT);
  Serial.println("I2C HEALTH MONITORING NODE");
  Serial.println("---------------------------");
}

void loop() {
  unsigned long now = millis();
  int pulse = digitalRead(PULSE_PIN);
  if (pulse == HIGH && previousPulseState == LOW) pulseCount++;
  previousPulseState = pulse;

  if (now - lastTempTime >= 1000) {
    lastTempTime = now;
    float temperature = readTemperature();
    Serial.print("Temperature: ");
    if (temperature > -100) {
      Serial.print(temperature, 1);
      Serial.println(" C");
    } else {
      Serial.println("Sensor Error");
    }
  }

  if (now - lastBpmTime >= 5000) {
    lastBpmTime = now;
    float bpm = pulseCount * 60.0 / 5.0;
    Serial.print("Pulse Rate: ");
    Serial.print(bpm, 0);
    Serial.println(" BPM");
    Serial.println("---------------------------");
    pulseCount = 0;
  }
}
