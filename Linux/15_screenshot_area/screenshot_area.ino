/*
 * Digispark - Area Screenshot (Linux)
 * کلید میانبر: Shift + Print Screen
 * توضیح: گرفتن اسکرین‌شات از ناحیه انتخابی
 */

#include "DigiKeyboard.h"

#define KEY_PRINTSCREEN 0x46

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Shift + Print Screen
  DigiKeyboard.sendKeyStroke(KEY_PRINTSCREEN, MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

