/*
 * Digispark - Open File (Linux)
 * کلید میانبر: Ctrl + O
 * توضیح: باز کردن فایل
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + O
  DigiKeyboard.sendKeyStroke(KEY_O, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

