/*
 * Digispark - App Windows (macOS)
 * کلید میانبر: Ctrl + Down Arrow
 * توضیح: نمایش پنجره‌های برنامه فعلی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Down
  DigiKeyboard.sendKeyStroke(KEY_ARROW_DOWN, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

