// FILE 1: Sensor ki value dekhne ke liye (limit pata karne ka code)
// Is code mein buzzer nahi bajega, sirf Serial Monitor mein value dikhegi.
// Serial Monitor: Tools -> Serial Monitor, 9600 baud

const int smokePin = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(smokePin);
  Serial.println(value);
  delay(500);
}
