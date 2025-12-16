/*
 * Digispark - Open Settings (Android)
 * کلید میانبر: Meta + I
 * توضیح: باز کردن تنظیمات
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + I (some Android versions)
  DigiKeyboard.sendKeyStroke(KEY_I, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

