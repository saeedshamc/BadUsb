/*
 * Digispark - Open Emoji Panel (Windows)
 * کلید میانبر: Win + .
 * توضیح: باز کردن پنل ایموجی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Period
  DigiKeyboard.sendKeyStroke(KEY_PERIOD, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

