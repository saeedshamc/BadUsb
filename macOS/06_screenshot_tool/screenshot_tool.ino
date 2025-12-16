/*
 * Digispark - Screenshot Tool (macOS)
 * کلید میانبر: Cmd + Shift + 5
 * توضیح: باز کردن ابزار اسکرین‌شات
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + 5
  DigiKeyboard.sendKeyStroke(KEY_5, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

