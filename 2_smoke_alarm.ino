// FILE 2: Final smoke alarm code
// Pehle file 1 se saaf hawa aur dhuan ki value pata karo,
// phir neeche `limit` mein apni value likho aur upload karo.

const int smokePin = A0;
const int buzzer = 8;
const int led = 7;
const int limit = 350;   // yahan apni limit likho
                         // alarm jaldi baje to badhao, na baje to ghatao

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(smokePin);
  Serial.println(value);

  if (value > limit) {
    tone(buzzer, 1000);
    digitalWrite(led, HIGH);
  } else {
    noTone(buzzer);
    digitalWrite(led, LOW);
  }
  delay(200);
}
