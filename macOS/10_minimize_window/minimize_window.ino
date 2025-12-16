/*
 * Digispark - Minimize Window (macOS)
 * کلید میانبر: Cmd + M
 * توضیح: مینیمایز پنجره
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + M
  DigiKeyboard.sendKeyStroke(KEY_M, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

