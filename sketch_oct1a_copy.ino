#define SOBER_THRESHOLD 120   // Max ADC value considered sober
#define DRUNK_THRESHOLD 400   // Min ADC value considered drunk

#define MQ3_PIN A0
#define WARMUP_MS 20000
#define SAMPLE_INTERVAL_MS 2000

float sensorValue = 0.0f;

void setup() {
	Serial.begin(9600);
	Serial.println("MQ3 warming up...");
	delay(WARMUP_MS);
	Serial.println("MQ3 ready.");
}

void loop() {
	sensorValue = analogRead(MQ3_PIN);

	Serial.print("Sensor Value: ");
	Serial.print(sensorValue);

	if (sensorValue < SOBER_THRESHOLD) {
		Serial.println("  =>  Status: Stone Cold Sober");
	} else if (sensorValue < DRUNK_THRESHOLD) {
		Serial.println("  =>  Status: Within legal limits");
	} else {
		Serial.println("  =>  Status: DRUNK");
	}

	delay(SAMPLE_INTERVAL_MS);
}
