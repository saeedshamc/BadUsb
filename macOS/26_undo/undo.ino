/*
 * Digispark - Undo (macOS)
 * کلید میانبر: Cmd + Z
 * توضیح: برگرداندن
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Z
  DigiKeyboard.sendKeyStroke(KEY_Z, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

