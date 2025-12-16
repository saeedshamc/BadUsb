/*
 * Digispark - Switch Window (Linux)
 * کلید میانبر: Alt + Tab
 * توضیح: جابجایی بین پنجره‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Alt + Tab
  DigiKeyboard.sendKeyStroke(KEY_TAB, MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

