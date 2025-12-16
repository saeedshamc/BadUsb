/*
 * Digispark - Toggle Fullscreen (Linux)
 * کلید میانبر: F11
 * توضیح: تمام صفحه کردن برنامه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // F11
  DigiKeyboard.sendKeyStroke(KEY_F11);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

