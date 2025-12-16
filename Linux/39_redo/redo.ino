/*
 * Digispark - Redo (Linux)
 * کلید میانبر: Ctrl + Shift + Z
 * توضیح: انجام مجدد
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Shift + Z
  DigiKeyboard.sendKeyStroke(KEY_Z, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

