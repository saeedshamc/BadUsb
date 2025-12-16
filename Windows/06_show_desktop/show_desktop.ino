/*
 * Digispark - Show Desktop (Windows)
 * کلید میانبر: Win + D
 * توضیح: نمایش دسکتاپ (مینیمایز همه پنجره‌ها)
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + D
  DigiKeyboard.sendKeyStroke(KEY_D, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

