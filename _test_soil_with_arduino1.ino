int sensorPin = A0; // Soil moisture sensor connected to A0
int ledPin = 13;    // LED connected to digital pin 13
int sensorValue = 0; // Variable to store the sensor value
void setup() {
pinMode(ledPin, OUTPUT); // Set LED pin as output
Serial.begin(9600); // Start serial communication
}
void loop() {
sensorValue = analogRead(sensorPin); // Read the sensor value
Serial.println(sensorValue); // Print the value to the Serial Monitor
// If the soil is dry (sensor value is high), turn on the LED
if (sensorValue > 500) {
digitalWrite(ledPin, HIGH); // Turn on LED
} else {
digitalWrite(ledPin, LOW); // Turn off LED
}
delay(1000); // Wait for a second before the next reading
}