/*
 * Digispark - Close Browser Tab (Windows)
 * کلید میانبر: Ctrl + W
 * توضیح: بستن تب فعلی در مرورگر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + W
  DigiKeyboard.sendKeyStroke(KEY_W, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

