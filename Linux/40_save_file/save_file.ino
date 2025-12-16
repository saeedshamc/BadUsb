/*
 * Digispark - Save File (Linux)
 * کلید میانبر: Ctrl + S
 * توضیح: ذخیره فایل
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + S
  DigiKeyboard.sendKeyStroke(KEY_S, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

