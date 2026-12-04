
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD configuration
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Ultrasonic sensor pins
const int trigPin = 9;
const int echoPin = 10;

// Alert pins
const int yellowLED = 4;
const int redLED = 5;
const int buzzer = 6;

// Distance thresholds (cm)
const int warningDistance = 60;
const int dangerDistance = 30;
const int criticalDistance = 15;

float distance = 0;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("AEGIS-ADAS");
  lcd.setCursor(0, 1);
  lcd.print("System Starting");

  delay(2000);
  lcd.clear();
}

void loop() {
  distance = measureDistance();

  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  noTone(buzzer);

  lcd.setCursor(0, 0);
  lcd.print("Distance:       ");

  if (distance < 0) {
    lcd.setCursor(0, 1);
    lcd.print("Sensor Error    ");
    Serial.println("Sensor Error");
  }
  else {
    lcd.setCursor(10, 0);
    lcd.print(distance, 1);
    lcd.print("cm");

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance <= criticalDistance) {
      digitalWrite(redLED, HIGH);
      tone(buzzer, 2000);

      lcd.setCursor(0, 1);
      lcd.print("CRITICAL ALERT  ");
    }
    else if (distance <= dangerDistance) {
      digitalWrite(redLED, HIGH);
      tone(buzzer, 1500);

      lcd.setCursor(0, 1);
      lcd.print("DANGER!         ");
    }
    else if (distance <= warningDistance) {
      digitalWrite(yellowLED, HIGH);
      tone(buzzer, 1000);

      lcd.setCursor(0, 1);
      lcd.print("WARNING         ");
    }
    else {
      lcd.setCursor(0, 1);
      lcd.print("SAFE DISTANCE   ");
    }
  }

  delay(150);
}

float measureDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2;
}
