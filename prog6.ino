int ledPin = 13;
long interval = 500; // Blink every 500ms
long previousMillis = 0; // Stores the last time the LED was updated
int ledState = LOW;

void setup() 
{
  pinMode(ledPin, OUTPUT);
  previousMillis = millis(); //millis() gives time in milliseconds since Arduino started
}

void loop() 
{
  	unsigned long currentMillis = millis(); 

   	if (currentMillis - previousMillis >= interval) 
	{
    	previousMillis = currentMillis; 
    
       	ledState = !ledState;
    	digitalWrite(ledPin, ledState);
  	} 
}