/*
 * Digispark - Window Screenshot (macOS)
 * کلید میانبر: Cmd + Shift + 4 + Space
 * توضیح: گرفتن اسکرین‌شات از پنجره
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + 4
  DigiKeyboard.sendKeyStroke(KEY_4, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  DigiKeyboard.delay(300);
  // Then Space
  DigiKeyboard.sendKeyStroke(KEY_SPACE);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

