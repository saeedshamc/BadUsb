/*
 * Digispark - Hide Other Windows (macOS)
 * کلید میانبر: Cmd + Option + H
 * توضیح: مخفی کردن سایر پنجره‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Option + H
  DigiKeyboard.sendKeyStroke(KEY_H, MOD_GUI_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

