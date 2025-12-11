#include <Keyboard.h>

const int motorPin1A = 6;   // Analog pin connected to motor driver/transistor
const int motorPin1B = 7;  // Analog pin connected to motor driver/transistor in same direction as 1A
const int motorPin2A = 8;  // Analog pin connected to motor driver/transistor
const int motorPin2B = 9;  // Analog pin connected to motor driver/transistor in same direction as 2A


void setup() {
  pinMode(motorPin1A, OUTPUT);  // Set motorPin as an output
  pinMode(motorPin1B, OUTPUT); // Set motorPin as an output
  pinMode(motorPin2A, OUTPUT); // Set motorPin as an output
  pinMode(motorPin2B, OUTPUT); // Set motorPin as an output
  // pinMode(vertPin, INPUT_PULLUP);  // Set buttonPin as an input for control
  // Keyboard.begin()
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) { // Check if data is available to read
    char key = Serial.read(); // Read the incoming character

    if (key == 'w') {
      // delay(5000);
      digitalWrite(motorPin1A, HIGH);
      delay(500);
      digitalWrite(motorPin1A, LOW);
      digitalWrite(motorPin1B, HIGH);
      delay(500);
      digitalWrite(motorPin1B, LOW);
      digitalWrite(motorPin2A, HIGH);
      delay(500);
      digitalWrite(motorPin2A, LOW);
      digitalWrite(motorPin2B, HIGH);
      delay(500);
      digitalWrite(motorPin2B, LOW);
      // digitalWrite(motorPin1B, HIGH);
      // digitalWrite(motorPin2A, HIGH);
      // digitalWrite(motorPin2B, HIGH);
      Serial.println("Button pressed");
      
    } else  {
      digitalWrite(motorPin1A, LOW);
    digitalWrite(motorPin1B, LOW);
    digitalWrite(motorPin2A, LOW);
    digitalWrite(motorPin2B, LOW);
    }
  }
}