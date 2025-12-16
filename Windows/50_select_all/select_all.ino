/*
 * Digispark - Select All (Windows)
 * کلید میانبر: Ctrl + A
 * توضیح: انتخاب همه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + A
  DigiKeyboard.sendKeyStroke(KEY_A, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

