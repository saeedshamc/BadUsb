/*
 * Digispark - Open File Manager (Linux)
 * کلید میانبر: Super + E
 * توضیح: باز کردن فایل منیجر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + E (works on many Linux distros)
  DigiKeyboard.sendKeyStroke(KEY_E, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

