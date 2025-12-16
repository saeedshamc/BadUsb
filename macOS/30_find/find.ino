/*
 * Digispark - Find (macOS)
 * کلید میانبر: Cmd + F
 * توضیح: جستجو
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + F
  DigiKeyboard.sendKeyStroke(KEY_F, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

