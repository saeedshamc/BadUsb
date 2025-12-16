/*
 * Digispark - New Virtual Desktop (Windows)
 * کلید میانبر: Win + Ctrl + D
 * توضیح: ایجاد دسکتاپ مجازی جدید
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Ctrl + D
  DigiKeyboard.sendKeyStroke(KEY_D, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

