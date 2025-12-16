/*
 * Digispark - New File (Linux)
 * کلید میانبر: Ctrl + N
 * توضیح: فایل جدید
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + N
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

