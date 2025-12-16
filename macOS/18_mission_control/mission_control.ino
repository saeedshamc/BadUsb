/*
 * Digispark - Mission Control (macOS)
 * کلید میانبر: Ctrl + Up Arrow or F3
 * توضیح: باز کردن Mission Control
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Up
  DigiKeyboard.sendKeyStroke(KEY_ARROW_UP, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

