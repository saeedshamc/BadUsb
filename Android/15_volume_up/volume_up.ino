/*
 * Digispark - Volume Up (Android)
 * توضیح: افزایش صدا
 */

#include "DigiKeyboard.h"

#define KEY_VOLUME_UP 0x80

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  for(int i = 0; i < 3; i++) {
    DigiKeyboard.sendKeyStroke(KEY_VOLUME_UP);
    DigiKeyboard.delay(100);
  }
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

