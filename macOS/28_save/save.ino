/*
 * Digispark - Save (macOS)
 * کلید میانبر: Cmd + S
 * توضیح: ذخیره
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + S
  DigiKeyboard.sendKeyStroke(KEY_S, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

