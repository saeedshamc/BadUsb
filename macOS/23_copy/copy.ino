/*
 * Digispark - Copy (macOS)
 * کلید میانبر: Cmd + C
 * توضیح: کپی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + C
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

