/*
 * Digispark - Select All (macOS)
 * کلید میانبر: Cmd + A
 * توضیح: انتخاب همه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + A
  DigiKeyboard.sendKeyStroke(KEY_A, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

