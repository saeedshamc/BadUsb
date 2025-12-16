/*
 * Digispark - New Finder Window (macOS)
 * کلید میانبر: Cmd + N (in Finder)
 * توضیح: پنجره جدید Finder
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + N
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

