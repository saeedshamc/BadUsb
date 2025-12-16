/*
 * Digispark - Force Quit (macOS)
 * کلید میانبر: Cmd + Option + Esc
 * توضیح: باز کردن پنجره Force Quit
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Option + Esc
  DigiKeyboard.sendKeyStroke(KEY_ESC, MOD_GUI_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

