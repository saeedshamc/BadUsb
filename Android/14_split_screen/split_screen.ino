/*
 * Digispark - Split Screen (Android)
 * کلید میانبر: Meta + Ctrl + =
 * توضیح: حالت تقسیم صفحه
 */

#include "DigiKeyboard.h"

#define KEY_EQUAL 0x2E

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Long press recent apps simulation
  DigiKeyboard.sendKeyStroke(KEY_TAB, MOD_GUI_LEFT);
  DigiKeyboard.delay(500);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

