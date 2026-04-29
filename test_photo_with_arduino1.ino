int sensorValue = 0; // store LDR reading

void setup() {
pinMode(A0, INPUT); // LDR connected to A0
pinMode(9, OUTPUT); // LED connected to pin 9 (PWM)
Serial.begin(9600); // start serial monitor
}

void loop() {
sensorValue = analogRead(A0); // read LDR value (0-1023)
Serial.println(sensorValue); // print for debugging

int ledValue = map(sensorValue, 0, 1023, 0, 255); // scale to PWM range
analogWrite(9, ledValue); // set LED brightness

delay(100); // small delay for stability
}