/*
 * Digispark - Media Next (Android)
 * توضیح: آهنگ بعدی
 */

#include "DigiKeyboard.h"

#define KEY_MEDIA_NEXT 0xCB

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_MEDIA_NEXT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

