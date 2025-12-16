/*
 * Digispark - Full Screenshot (Linux)
 * کلید میانبر: Print Screen
 * توضیح: گرفتن اسکرین‌شات از کل صفحه
 */

#include "DigiKeyboard.h"

#define KEY_PRINTSCREEN 0x46

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Print Screen
  DigiKeyboard.sendKeyStroke(KEY_PRINTSCREEN);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

