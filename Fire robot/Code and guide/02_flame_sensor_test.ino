// Test 2: Flame sensor test
// Serial Monitor (9600 baud) kholo. Aag par value 0 (LOW) aani chahiye.
void setup() {
  Serial.begin(9600);
  pinMode(2, INPUT);
  pinMode(3, INPUT);
  pinMode(4, INPUT);
}

void loop() {
  Serial.print("L: "); Serial.print(digitalRead(2));
  Serial.print("  C: "); Serial.print(digitalRead(3));
  Serial.print("  R: "); Serial.println(digitalRead(4));
  delay(300);
}
