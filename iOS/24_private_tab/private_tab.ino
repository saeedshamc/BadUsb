/*
 * Digispark - Private Tab Safari (iOS/iPadOS)
 * کلید میانبر: Cmd + Shift + N
 * توضیح: تب خصوصی جدید
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

