const int sensorPin = A0;  // Signal pin
float voltage, pressure;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int rawValue = analogRead(sensorPin);
  voltage = rawValue * (5.0 / 1023.0); // Convert to volts

  // Example: sensor outputs 0.5V–4.5V for 0–100 PSI
  pressure = (voltage - 0.5) * (100.0 / (4.5 - 0.5));

  Serial.print("Voltage: ");
  Serial.print(voltage, 3);
  Serial.print(" V  Pressure: ");
  Serial.print(pressure, 2);
  Serial.println(" PSI");

  delay(500);
}