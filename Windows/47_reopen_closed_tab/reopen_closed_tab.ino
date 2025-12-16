/*
 * Digispark - Reopen Closed Tab (Windows)
 * کلید میانبر: Ctrl + Shift + T
 * توضیح: باز کردن مجدد تب بسته شده
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Shift + T
  DigiKeyboard.sendKeyStroke(KEY_T, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

