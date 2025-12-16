/*
 * Digispark - Copy (Android)
 * کلید میانبر: Ctrl + C
 * توضیح: کپی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + C
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

