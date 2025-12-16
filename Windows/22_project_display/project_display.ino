/*
 * Digispark - Project Display (Windows)
 * کلید میانبر: Win + P
 * توضیح: تنظیمات نمایشگر / پروژکتور
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + P
  DigiKeyboard.sendKeyStroke(KEY_P, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

