/*
 * Digispark - Run Dialog (Linux)
 * کلید میانبر: Alt + F2
 * توضیح: باز کردن پنجره اجرای دستور
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Alt + F2
  DigiKeyboard.sendKeyStroke(KEY_F2, MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

