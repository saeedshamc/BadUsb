/*
 * Digispark - Open Magnifier (Windows)
 * کلید میانبر: Win + +
 * توضیح: باز کردن ذره‌بین (بزرگنمایی صفحه)
 */

#include "DigiKeyboard.h"

#define KEY_EQUAL 0x2E

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Plus (Equal key with shift = Plus, but Win+= also works)
  DigiKeyboard.sendKeyStroke(KEY_EQUAL, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

