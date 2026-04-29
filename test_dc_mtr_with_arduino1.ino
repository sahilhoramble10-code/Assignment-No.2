// C++ code
//
void setup()
{
  pinMode(9, OUTPUT);
}

void loop()
{
  digitalWrite(9, HIGH);
  delay(50); // Wait for 50 millisecond(s)
  digitalWrite(9, LOW);
  delay(50); // Wait for 50 millisecond(s)
}