#include <Servo.h> // Represent the use of the Servo library

Servo myservo; //Create the Servo object in the memory

const unsigned int BUTTON_PIN = 7; //Inform that the PIN number 7 used for the button
const unsigned int LED_PIN = 13; // Inform that the PIN number 13 used for the LED
const unsigned int SERVO_PIN = 9; // Inform that the PIN number 9 used for the servo

void setup()
{ // Execute this function during the microcontroller startup only
	pinMode(LED_PIN, OUTPUT); // Inform that PIN 13 used for power output
	pinMode(BUTTON_PIN, INPUT); //Inform that the PIN 7 used for the input power for the button
	myservo.attach(SERVO_PIN); //Connect the servo with the PIN 9
	Serial.begin(115000); //Start the Serial Monitor for show data
 } // End the setup function

void loop() 
{ //Execute the Loop while the microcontroller is ON
	
  const int BUTTON_STATE = digitalRead(BUTTON_PIN); //Write the Button state in the variable BUTTON_STATE 14)
  if (BUTTON_STATE == HIGH) 
  { //Verify if the power button pressed
    digitalWrite(LED_PIN, HIGH); //If power button pressed the Led is ON
	myservo.write(180); //The Servo will move to 180 degrees
	Serial.println("Servo and Led activated !!!"); //Send message to Serial monitor to inform that the Led is ON
  } 
  	else 
    { //If the power button turned off
      digitalWrite(LED_PIN, LOW); //The Led deactivated
      myservo.write(0);//The servo return to 0 degrees
      Serial.println("Servo and Led deactivated !!!"); //Send the message to Serial monitor informing the Led is OF
    } //Close the else condition
} //Close the Loop function