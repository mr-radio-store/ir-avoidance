/*
IR Obstacle Avoidance Sensor with Arduino Code

Wire Connection
    VCC of IR Obstacle Avoidance Sensor → 5V on Arduino
    GND of IR Obstacle Avoidance Sensor → GND on Arduino
    OUT of IR Obstacle Avoidance Sensor → Pin 7 on Arduino (Digital Input Pin)
*/


#define sensorPin 7  // Pin connected to the OUT of the IR sensor
#define ledPin 13    // Pin connected to the LED (for indication)

void setup() {
  pinMode(sensorPin, INPUT);  // Set the IR sensor pin as input
  pinMode(ledPin, OUTPUT);    // Set the LED pin as output
  Serial.begin(9600);         // Start serial communication at 9600 baud
}

void loop() {
  int sensorState = digitalRead(sensorPin);  // Read the state of the sensor

  if (sensorState == LOW) {  // LOW indicates an obstacle is detected
    Serial.println("Obstacle detected!");  // Print to serial monitor
    digitalWrite(ledPin, HIGH);  // Turn on the LED to indicate detection
  } else {  // HIGH indicates no obstacle
    Serial.println("No obstacle.");
    digitalWrite(ledPin, LOW);   // Turn off the LED
  }

  delay(500);  // Delay for 500ms before checking again
}