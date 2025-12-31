void setup() 
{
	pinMode(8, OUTPUT); 
	pinMode(9, OUTPUT); 
	pinMode(10, OUTPUT); 			// Set pin 13 as OUTPUT
}
void loop() 
{
	digitalWrite(8, HIGH); // Turn LED ON
	digitalWrite(9, LOW);
	digitalWrite(10, LOW);
	delay(3000); // Wait 1 second

	digitalWrite(9, HIGH); // Turn LED ON
	digitalWrite(8, LOW);
	digitalWrite(10, LOW);
	delay(1000); // Wait 1 second
	
	digitalWrite(10, HIGH); // Turn LED ON
	digitalWrite(8, LOW);
	digitalWrite(9, LOW);
	delay(3000); // Wait 1 second
}

