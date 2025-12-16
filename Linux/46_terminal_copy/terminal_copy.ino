/*
 * Digispark - Terminal Copy (Linux)
 * کلید میانبر: Ctrl + Shift + C
 * توضیح: کپی در ترمینال
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Shift + C
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

