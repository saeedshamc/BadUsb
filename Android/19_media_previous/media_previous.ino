/*
 * Digispark - Media Previous (Android)
 * توضیح: آهنگ قبلی
 */

#include "DigiKeyboard.h"

#define KEY_MEDIA_PREVIOUS 0xCC

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_MEDIA_PREVIOUS);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

