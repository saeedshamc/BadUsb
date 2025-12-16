/*
 * Digispark - Quit Application (macOS)
 * کلید میانبر: Cmd + Q
 * توضیح: خروج از برنامه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Q
  DigiKeyboard.sendKeyStroke(KEY_Q, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

