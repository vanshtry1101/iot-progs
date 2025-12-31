int sensorPin = A0; 	// Potentiometer middle pin
int ledPin = 9; 		// LED connected to D9
int sensorValue = 0;

int threshold = 500; 	//  threshold value

void setup() 
{
	pinMode(ledPin, OUTPUT);
}

void loop() 
{
	sensorValue = analogRead(sensorPin); 	// Read 0–1023

	if (sensorValue < threshold) 			// Compare with threshold
	{	 
		digitalWrite(ledPin, HIGH); 		// LED ON 		
	} 
	else 
	{
		digitalWrite(ledPin, LOW); 		// LED OFF
	}
}
