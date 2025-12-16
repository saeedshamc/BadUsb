/*
 * Digispark - Area Screenshot (macOS)
 * کلید میانبر: Cmd + Shift + 4
 * توضیح: گرفتن اسکرین‌شات از ناحیه انتخابی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + 4
  DigiKeyboard.sendKeyStroke(KEY_4, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

