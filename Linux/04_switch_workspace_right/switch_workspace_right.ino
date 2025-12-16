/*
 * Digispark - Switch Workspace Right (Linux)
 * کلید میانبر: Ctrl + Alt + Right Arrow
 * توضیح: رفتن به workspace بعدی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Alt + Right
  DigiKeyboard.sendKeyStroke(KEY_ARROW_RIGHT, MOD_CONTROL_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

