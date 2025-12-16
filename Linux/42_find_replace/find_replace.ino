/*
 * Digispark - Find & Replace (Linux)
 * کلید میانبر: Ctrl + H
 * توضیح: جستجو و جایگزینی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + H
  DigiKeyboard.sendKeyStroke(KEY_H, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

