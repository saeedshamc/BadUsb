/*
 * Digispark - Hard Refresh (Windows)
 * کلید میانبر: Ctrl + F5
 * توضیح: رفرش کامل با پاک کردن کش
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + F5
  DigiKeyboard.sendKeyStroke(KEY_F5, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

