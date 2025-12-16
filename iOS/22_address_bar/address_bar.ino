/*
 * Digispark - Address Bar Safari (iOS/iPadOS)
 * کلید میانبر: Cmd + L
 * توضیح: رفتن به نوار آدرس
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_L, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

