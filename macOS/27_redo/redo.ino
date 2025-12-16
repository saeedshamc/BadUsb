/*
 * Digispark - Redo (macOS)
 * کلید میانبر: Cmd + Shift + Z
 * توضیح: انجام مجدد
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + Z
  DigiKeyboard.sendKeyStroke(KEY_Z, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

