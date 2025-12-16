/*
 * Digispark - Open Search (Windows)
 * کلید میانبر: Win + S
 * توضیح: باز کردن جستجوی ویندوز
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + S
  DigiKeyboard.sendKeyStroke(KEY_S, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

