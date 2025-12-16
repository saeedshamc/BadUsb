/*
 * Digispark - Open Settings (Linux GNOME)
 * کلید میانبر: Super + I
 * توضیح: باز کردن تنظیمات سیستم
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + I (GNOME Settings)
  DigiKeyboard.sendKeyStroke(KEY_I, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

