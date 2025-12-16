/*
 * Digispark - Open Action Center (Windows)
 * کلید میانبر: Win + A
 * توضیح: باز کردن Action Center
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + A
  DigiKeyboard.sendKeyStroke(KEY_A, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

