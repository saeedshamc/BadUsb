/*
 * Digispark - Open File Explorer (Windows)
 * کلید میانبر: Win + E
 * توضیح: باز کردن File Explorer در ویندوز
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + E
  DigiKeyboard.sendKeyStroke(KEY_E, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

