/*
 * Digispark - Cut (Linux)
 * کلید میانبر: Ctrl + X
 * توضیح: برش
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + X
  DigiKeyboard.sendKeyStroke(KEY_X, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

