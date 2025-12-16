/*
 * Digispark - Open Finder (macOS)
 * کلید میانبر: Cmd + Option + Space
 * توضیح: باز کردن Finder
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Option + Space
  DigiKeyboard.sendKeyStroke(KEY_SPACE, MOD_GUI_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

