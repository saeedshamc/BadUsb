/*
 * Digispark - Lock Screen (Windows)
 * کلید میانبر: Win + L
 * توضیح: قفل کردن صفحه ویندوز
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + L
  DigiKeyboard.sendKeyStroke(KEY_L, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

