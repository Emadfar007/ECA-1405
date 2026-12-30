// ECA14 - Simulation Experiment 1
// Arduino Uno smart home safety and occupancy monitor
const byte GAS_PIN = A0;
const byte PIR_PIN = 2;
const byte TRIG_PIN = 8;
const byte ECHO_PIN = 9;
const byte BUZZER = 10;
const byte LED = 11;
const int GAS_THRESHOLD = 500;  // Simulated ADC counts, not ppm.

void setup() {
  Serial.begin(9600);
  pinMode(PIR_PIN, INPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int gas = analogRead(GAS_PIN);
  int motion = digitalRead(PIR_PIN);

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH);
  float distance = duration * 0.0343f / 2;

  bool gasAlert = gas > GAS_THRESHOLD;
  digitalWrite(BUZZER, gasAlert ? HIGH : LOW);
  digitalWrite(LED, motion);

  Serial.print("Gas Level: ");
  Serial.println(gas);
  Serial.print("Motion: ");
  Serial.println(motion ? "DETECTED" : "NOT DETECTED");
  Serial.print("Distance: ");
  Serial.print(distance, 1);
  Serial.println(" cm");

  // Gas has priority in the report. The LED follows motion independently.
  if (gasAlert) {
    Serial.println("GAS ALERT!");
  } else if (motion) {
    Serial.println("OCCUPANCY DETECTED");
  } else {
    Serial.println("SYSTEM SAFE");
  }
  Serial.println("--------------------");
  delay(1000);
}
