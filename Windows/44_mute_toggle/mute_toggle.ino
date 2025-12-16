/*
 * Digispark - Mute Toggle (Windows)
 * توضیح: قطع/وصل صدا
 */

#include "DigiKeyboard.h"

#define KEY_MUTE 0x7F

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Mute toggle
  DigiKeyboard.sendKeyStroke(KEY_MUTE);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

