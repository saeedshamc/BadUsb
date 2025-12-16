/*
 * Digispark - Cut (macOS)
 * کلید میانبر: Cmd + X
 * توضیح: برش
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + X
  DigiKeyboard.sendKeyStroke(KEY_X, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

