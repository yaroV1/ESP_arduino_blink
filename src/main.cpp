#include <Arduino.h>

static const int PIN_GREEN = 15;
static const int PIN_RED   = 16;
static const int PIN_BLUE  = 17;

static const int ON_GREEN = LOW;
static const int ON_RED   = LOW;
static const int ON_BLUE  = HIGH;

void writeLed(int pin, int onLevel, bool on) {
  if (on) {
    digitalWrite(pin, onLevel);
  } else if (onLevel == LOW) {
    digitalWrite(pin, HIGH);
  } else {
    digitalWrite(pin, LOW);
  }
}

void setup() {
  pinMode(PIN_GREEN, OUTPUT);
  pinMode(PIN_RED, OUTPUT);
  pinMode(PIN_BLUE, OUTPUT);
  writeLed(PIN_GREEN, ON_GREEN, false);
  writeLed(PIN_RED, ON_RED, false);
  writeLed(PIN_BLUE, ON_BLUE, false);
}

void loop() {
  writeLed(PIN_GREEN, ON_GREEN, true);
  writeLed(PIN_RED, ON_RED, false);
  writeLed(PIN_BLUE, ON_BLUE, false);
  delay(200);

  writeLed(PIN_GREEN, ON_GREEN, false);
  writeLed(PIN_RED, ON_RED, true);
  writeLed(PIN_BLUE, ON_BLUE, false);
  delay(200);


  writeLed(PIN_GREEN, ON_GREEN, false);
  writeLed(PIN_RED, ON_RED, false);
  writeLed(PIN_BLUE, ON_BLUE, true);
  delay(200);
}
