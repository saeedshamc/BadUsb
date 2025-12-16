/*
 * Digispark - Lock Screen (Linux)
 * کلید میانبر: Super + L
 * توضیح: قفل کردن صفحه در لینوکس
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + L
  DigiKeyboard.sendKeyStroke(KEY_L, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

