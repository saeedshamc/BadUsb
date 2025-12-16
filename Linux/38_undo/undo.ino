/*
 * Digispark - Undo (Linux)
 * کلید میانبر: Ctrl + Z
 * توضیح: برگرداندن
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Z
  DigiKeyboard.sendKeyStroke(KEY_Z, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

