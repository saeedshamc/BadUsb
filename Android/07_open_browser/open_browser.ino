/*
 * Digispark - Open Browser (Android)
 * کلید میانبر: Meta + B
 * توضیح: باز کردن مرورگر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + B
  DigiKeyboard.sendKeyStroke(KEY_B, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

