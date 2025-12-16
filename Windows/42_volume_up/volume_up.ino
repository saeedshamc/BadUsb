/*
 * Digispark - Volume Up (Windows)
 * توضیح: افزایش صدا
 */

#include "DigiKeyboard.h"

#define KEY_VOLUME_UP 0x80

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Volume Up (consumer key)
  for(int i = 0; i < 5; i++) {
    DigiKeyboard.sendKeyStroke(KEY_VOLUME_UP);
    DigiKeyboard.delay(100);
  }
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

