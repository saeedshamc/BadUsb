/*
 * Digispark - Brightness Up (Android)
 * توضیح: افزایش روشنایی
 */

#include "DigiKeyboard.h"

#define KEY_BRIGHTNESS_UP 0x6F

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  for(int i = 0; i < 3; i++) {
    DigiKeyboard.sendKeyStroke(KEY_BRIGHTNESS_UP);
    DigiKeyboard.delay(100);
  }
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

