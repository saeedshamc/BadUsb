/*
 * Digispark - Paste (macOS)
 * کلید میانبر: Cmd + V
 * توضیح: چسباندن
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + V
  DigiKeyboard.sendKeyStroke(KEY_V, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

