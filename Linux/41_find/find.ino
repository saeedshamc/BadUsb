/*
 * Digispark - Find (Linux)
 * کلید میانبر: Ctrl + F
 * توضیح: جستجو
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + F
  DigiKeyboard.sendKeyStroke(KEY_F, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

