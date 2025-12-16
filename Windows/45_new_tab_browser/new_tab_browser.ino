/*
 * Digispark - New Browser Tab (Windows)
 * کلید میانبر: Ctrl + T
 * توضیح: باز کردن تب جدید در مرورگر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + T
  DigiKeyboard.sendKeyStroke(KEY_T, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

