/*
 * Digispark - Media Play/Pause (Android)
 * توضیح: پخش/توقف
 */

#include "DigiKeyboard.h"

#define KEY_MEDIA_PLAY_PAUSE 0xCD

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_MEDIA_PLAY_PAUSE);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

