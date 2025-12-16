/*
 * Digispark - Show Dock (iOS/iPadOS)
 * کلید میانبر: Cmd + Option + D
 * توضیح: نمایش/مخفی کردن Dock
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Option + D
  DigiKeyboard.sendKeyStroke(KEY_D, MOD_GUI_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

