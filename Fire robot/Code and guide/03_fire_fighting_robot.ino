// Final Code: Fire Fighting Robot
#include <Servo.h>

// ---------- Pins ----------
#define FLAME_L 2
#define FLAME_C 3
#define FLAME_R 4

#define ENA 5
#define ENB 6
#define IN1 7
#define IN2 8
#define IN3 12
#define IN4 13

#define SERVO_PIN 9
#define RELAY_PIN 10
#define BUZZER_PIN 11
#define TRIG_PIN A0
#define ECHO_PIN A1

// ---------- Settings ----------
#define FIRE LOW            // Sensor aag par LOW deta hai (ulta ho to HIGH kar do)
#define PUMP_ON LOW         // Zyada relay modules LOW par on hote hain
#define PUMP_OFF HIGH       // Relay ulta chale to dono swap kar do
#define MOTOR_SPEED 150     // 0-255
#define STOP_DISTANCE 20    // cm

Servo nozzle;

// ---------- Distance ----------
long getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) return 999;      // kuch nahi mila
  return duration * 0.034 / 2;
}

// ---------- Motor functions ----------
void stopRobot() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
}

void forward() {
  analogWrite(ENA, MOTOR_SPEED); analogWrite(ENB, MOTOR_SPEED);
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void turnLeft() {
  analogWrite(ENA, MOTOR_SPEED); analogWrite(ENB, MOTOR_SPEED);
  digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void turnRight() {
  analogWrite(ENA, MOTOR_SPEED); analogWrite(ENB, MOTOR_SPEED);
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH);
}

// ---------- Aag bujhana ----------
void extinguishFire() {
  stopRobot();
  digitalWrite(RELAY_PIN, PUMP_ON);
  // Nozzle left-right ghumao
  for (int round = 0; round < 3; round++) {
    for (int pos = 60; pos <= 120; pos += 5) {
      nozzle.write(pos);
      delay(40);
    }
    for (int pos = 120; pos >= 60; pos -= 5) {
      nozzle.write(pos);
      delay(40);
    }
  }
  digitalWrite(RELAY_PIN, PUMP_OFF);
  nozzle.write(90);   // seedha
  delay(500);
}

void setup() {
  pinMode(FLAME_L, INPUT);
  pinMode(FLAME_C, INPUT);
  pinMode(FLAME_R, INPUT);

  pinMode(ENA, OUTPUT); pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, PUMP_OFF);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  nozzle.attach(SERVO_PIN);
  nozzle.write(90);

  Serial.begin(9600);
  stopRobot();
}

void loop() {
  bool left   = (digitalRead(FLAME_L) == FIRE);
  bool center = (digitalRead(FLAME_C) == FIRE);
  bool right  = (digitalRead(FLAME_R) == FIRE);

  long dist = getDistance();

  if (!left && !center && !right) {
    // Aag nahi hai
    stopRobot();
    digitalWrite(BUZZER_PIN, LOW);
    return;
  }

  // Aag mili
  digitalWrite(BUZZER_PIN, HIGH);

  if (center) {
    if (dist > STOP_DISTANCE) {
      forward();
    } else {
      extinguishFire();
    }
  } else if (left) {
    turnLeft();
  } else if (right) {
    turnRight();
  }

  delay(50);
}
