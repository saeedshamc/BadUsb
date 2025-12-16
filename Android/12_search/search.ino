/*
 * Digispark - Search (Android)
 * کلید میانبر: Meta + /
 * توضیح: جستجو
 */

#include "DigiKeyboard.h"

#define KEY_SLASH 0x38

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + /
  DigiKeyboard.sendKeyStroke(KEY_SLASH, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

