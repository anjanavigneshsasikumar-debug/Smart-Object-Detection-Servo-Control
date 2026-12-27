#include <Servo.h>

// Define sensor and servo pins
const int trigPin = 9;
const int echoPin = 10;
const int servoPin = 6;

// Create servo object
Servo myServo;

// Variables
long duration;
float distance;

void setup() {

  // Set sensor pin modes
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Connect servo to pin 6
  myServo.attach(servoPin);

  // Initialize serial communication
  Serial.begin(9600);

  // Set initial servo position
  myServo.write(0);
}

void loop() {

  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read echo signal
  duration = pulseIn(echoPin, HIGH, 30000);

  // Check sensor reading
  if (duration == 0) {

    Serial.println("No object detected");

  }
  else {

    // Calculate distance in centimeters
    distance = duration * 0.0343 / 2;

    // Display distance
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    // Control servo based on distance
    if (distance <= 15) {

      myServo.write(90);

      Serial.println("Object detected - Servo at 90 degrees");

    }
    else {

      myServo.write(0);

      Serial.println("Object not nearby - Servo at 0 degrees");

    }
  }

  // Wait 500 milliseconds
  delay(500);
}