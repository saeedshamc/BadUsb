/*
 * Digispark - Volume Down (Android)
 * توضیح: کاهش صدا
 */

#include "DigiKeyboard.h"

#define KEY_VOLUME_DOWN 0x81

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  for(int i = 0; i < 3; i++) {
    DigiKeyboard.sendKeyStroke(KEY_VOLUME_DOWN);
    DigiKeyboard.delay(100);
  }
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

