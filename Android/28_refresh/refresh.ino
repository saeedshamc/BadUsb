/*
 * Digispark - Refresh Page (Android)
 * کلید میانبر: F5 or Ctrl + R
 * توضیح: رفرش صفحه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_R, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

