/*
 * Digispark - Switch Virtual Desktop (Windows)
 * کلید میانبر: Win + Ctrl + Left/Right Arrow
 * توضیح: جابجایی بین دسکتاپ‌های مجازی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Ctrl + Right (next desktop)
  DigiKeyboard.sendKeyStroke(KEY_ARROW_RIGHT, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

