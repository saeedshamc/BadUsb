/*
 * Digispark - Show Desktop (Linux)
 * کلید میانبر: Super + D
 * توضیح: نمایش دسکتاپ
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + D
  DigiKeyboard.sendKeyStroke(KEY_D, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

