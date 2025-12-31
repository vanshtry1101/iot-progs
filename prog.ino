int ledPin = 13;
long interval = 500;
long previousMillis =0;
int ledState = LOW;

void setup()
{
  pinMode(ledPin,OUTPUT);
  previousMillis = millis;
}
void loop()
{
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval)
  {
    previousMillis = currentMillis;

    ledState = !ledState;
    digitalWrite(ledPin,ledState);
  }
}