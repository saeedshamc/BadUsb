/*
 * Digispark - Show Desktop (macOS)
 * کلید میانبر: Cmd + F3 or F11
 * توضیح: نمایش دسکتاپ
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // F11 (Show Desktop on most Macs)
  DigiKeyboard.sendKeyStroke(KEY_F11);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

