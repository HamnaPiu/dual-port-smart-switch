void setup() {
	pinMode(2, OUTPUT); // GP2 controls the relay (via transistor)
	pinMode(3, OUTPUT); // GP3 controls the status LED
}

void loop() {
	digitalWrite(2, HIGH); // Turn relay ON
	digitalWrite(3, HIGH); // Turn LED ON
	delay(1000);           // Wait 1 second

	digitalWrite(2, LOW);  // Turn relay OFF
	digitalWrite(3, LOW);  // Turn LED OFF
	delay(1000);           // Wait 1 second
}