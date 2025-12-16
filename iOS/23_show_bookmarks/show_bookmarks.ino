/*
 * Digispark - Show Bookmarks Safari (iOS/iPadOS)
 * کلید میانبر: Cmd + Shift + B
 * توضیح: نمایش بوکمارک‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_B, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

