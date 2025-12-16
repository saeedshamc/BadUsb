/*
 * Digispark - Refresh Page (Windows)
 * کلید میانبر: F5
 * توضیح: رفرش صفحه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // F5
  DigiKeyboard.sendKeyStroke(KEY_F5);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

