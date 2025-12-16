/*
 * Digispark - Switch Application (Linux)
 * کلید میانبر: Super + Tab
 * توضیح: جابجایی بین برنامه‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + Tab
  DigiKeyboard.sendKeyStroke(KEY_TAB, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

