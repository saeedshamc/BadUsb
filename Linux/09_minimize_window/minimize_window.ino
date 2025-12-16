/*
 * Digispark - Minimize Window (Linux)
 * کلید میانبر: Super + H
 * توضیح: مینیمایز کردن پنجره فعلی (GNOME)
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + H
  DigiKeyboard.sendKeyStroke(KEY_H, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

