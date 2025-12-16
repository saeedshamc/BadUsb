/*
 * Digispark - Quick Settings (Android)
 * کلید میانبر: Meta + S
 * توضیح: تنظیمات سریع
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Open notifications first, then scroll
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_GUI_LEFT);
  DigiKeyboard.delay(300);
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

