/*
 * Digispark - Spotlight Search (iOS/iPadOS)
 * کلید میانبر: Cmd + Space
 * توضیح: باز کردن جستجو
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Space
  DigiKeyboard.sendKeyStroke(KEY_SPACE, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

