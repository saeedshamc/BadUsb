/*
 * Digispark - Open Calendar (Android)
 * کلید میانبر: Meta + K
 * توضیح: باز کردن تقویم
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + K
  DigiKeyboard.sendKeyStroke(KEY_K, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

