// Define URF01 pins on the Sensor Shield V5
const int trigPin = A0; 
const int echoPin = A1;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  // Clear the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Send 10-microsecond pulse to trigger pin
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Measure the response from the echo pin
  long duration = pulseIn(echoPin, HIGH);
  
  // Calculate distance: speed of sound is 0.034 cm/us
  // Divide by 2 because the sound wave travels there and back
  float distanceCm = duration * 0.034 / 2;

  // Print to Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");
  
  delay(500);
}
