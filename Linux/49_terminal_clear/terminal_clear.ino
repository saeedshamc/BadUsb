/*
 * Digispark - Terminal Clear (Linux)
 * کلید میانبر: Ctrl + L
 * توضیح: پاک کردن صفحه ترمینال
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + L (clear terminal)
  DigiKeyboard.sendKeyStroke(KEY_L, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

