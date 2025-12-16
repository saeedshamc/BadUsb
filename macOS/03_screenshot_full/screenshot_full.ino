/*
 * Digispark - Full Screenshot (macOS)
 * کلید میانبر: Cmd + Shift + 3
 * توضیح: گرفتن اسکرین‌شات از کل صفحه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + 3
  DigiKeyboard.sendKeyStroke(KEY_3, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

