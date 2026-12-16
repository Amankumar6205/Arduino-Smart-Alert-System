// C++ code
//
#include <LiquidCrystal.h>

LiquidCrystal lcd(A0, A1, A2, A3, A4, A5);

#define PIR 2
#define PING 3

#define GREEN 4
#define YELLOW 5
#define RED 6

#define BUZZER 7

int distance;
long duration;

void setup()
{
  pinMode(PIR, INPUT);

  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);

  pinMode(BUZZER, OUTPUT);

  lcd.begin(16, 2);

  lcd.print("HIDEOUT ALERT");
  lcd.setCursor(0, 1);
  lcd.print("SYSTEM STARTING");

  delay(2000);
}

void loop()
{
  int motion = digitalRead(PIR);

  // Normal condition
  if (motion == LOW)
  {
    digitalWrite(GREEN, HIGH);
    digitalWrite(YELLOW, LOW);
    digitalWrite(RED, LOW);
    digitalWrite(BUZZER, LOW);

    lcd.setCursor(0, 0);
    lcd.print("SYSTEM ACTIVE   ");

    lcd.setCursor(0, 1);
    lcd.print("NO MOTION       ");
  }

  // Motion detected
  else
  {
    pinMode(PING, OUTPUT);

    digitalWrite(PING, LOW);
    delayMicroseconds(2);

    digitalWrite(PING, HIGH);
    delayMicroseconds(5);

    digitalWrite(PING, LOW);

    pinMode(PING, INPUT);

    duration = pulseIn(PING, HIGH, 30000);

    distance = duration / 58;

    digitalWrite(GREEN, LOW);

    // Danger condition
    if (duration > 0 && distance <= 100)
    {
      digitalWrite(YELLOW, LOW);
      digitalWrite(RED, HIGH);
      digitalWrite(BUZZER, HIGH);

      lcd.setCursor(0, 0);
      lcd.print("INTRUDER ALERT!");

      lcd.setCursor(0, 1);
      lcd.print("DIST: ");
      lcd.print(distance);
      lcd.print(" CM     ");
    }

    // Warning condition
    else
    {
      digitalWrite(RED, LOW);
      digitalWrite(BUZZER, LOW);

      digitalWrite(YELLOW, HIGH);

      lcd.setCursor(0, 0);
      lcd.print("MOTION DETECTED ");

      lcd.setCursor(0, 1);

      if (duration > 0)
      {
        lcd.print("DIST: ");
        lcd.print(distance);
        lcd.print(" CM     ");
      }
      else
      {
        lcd.print("NO ECHO FOUND   ");
      }

      delay(300);

      digitalWrite(YELLOW, LOW);

      delay(300);
    }
  }

  delay(50);
}