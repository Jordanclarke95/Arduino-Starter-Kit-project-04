const int greenLEDPin = 9; //alligning constants to pins for input and output.
const int redLEDPin = 10;
const int blueLEDPin = 11;
const int redSensorPin = A0;
const int greenSensorPin = A1;
const int blueSensorPin = A2;
int redValue = 0; // adding variables to store the sensor readings as well as the light level of each LED
int greenValue = 0;
int blueValue = 0;
int redSensorValue = 0;
int greenSensorValue = 0;
int blueSensorValue = 0;
void setup() {
  Serial.begin(9600); // beginning serial communication at 9600 bps. will use this to see the values of the sensor in the serial monitor
  pinMode(greenLEDPin, OUTPUT);// defining the LED pins as outputs.
  pinMode(redLEDPin, OUTPUT);
  pinMode(blueLEDPin, OUTPUT);
}
void loop() {
  redSensorValue = analogRead(redSensorPin);
  delay(5);
  greenSensorValue = analogRead(greenSensorPin);
  delay(5);
  blueSensorValue = analogRead(blueSensorPin);
  Serial.print("Raw Sensor Values \t red: "); // print out the sensor values on one line
  Serial.print(redSensorValue);
  Serial.print("\t green: "); // \t is the equivalent of pressing the TAB key on the keyboard
  Serial.print(greenSensorValue);
  Serial.print("\t blue: " );
  Serial.print(blueSensorValue);
  redValue = redSensorValue/4; // to be able to change an LED's brightness via PWM, we need to ensure it has a value of 0-225 (currently 0-1023) so we divide by 4
  greenValue = greenSensorValue/4;
  blueValue = blueSensorValue/4;
  Serial.print("Mapped Sensor Values at \t red: "); // report the calculated light levels and print them out on their own line
  Serial.print(redValue);
  Serial.print("\t green: ");
  Serial.print(greenValue);
  Serial.print("\t blue: ");
  Serial.print(blueValue);
  analogWrite(redLEDPin, redValue); // set the LED Light levels
  analogWrite(greenLEDPin, greenValue);
  analogWrite(blueLEDPin, blueValue);
}
