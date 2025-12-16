/*
 * Digispark - Control Center (iOS/iPadOS)
 * کلید میانبر: Fn + C
 * توضیح: باز کردن Control Center
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Globe/Fn + C
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

