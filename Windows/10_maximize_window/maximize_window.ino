/*
 * Digispark - Maximize Window (Windows)
 * کلید میانبر: Win + Up Arrow
 * توضیح: بزرگ کردن پنجره فعلی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Up
  DigiKeyboard.sendKeyStroke(KEY_ARROW_UP, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

