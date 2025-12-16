/*
 * Digispark - Switch Desktop Left (macOS)
 * کلید میانبر: Ctrl + Left Arrow
 * توضیح: رفتن به دسکتاپ قبلی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Left
  DigiKeyboard.sendKeyStroke(KEY_ARROW_LEFT, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

