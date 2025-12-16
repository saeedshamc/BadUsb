/*
 * Digispark - Print (Linux)
 * کلید میانبر: Ctrl + P
 * توضیح: چاپ
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + P
  DigiKeyboard.sendKeyStroke(KEY_P, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

