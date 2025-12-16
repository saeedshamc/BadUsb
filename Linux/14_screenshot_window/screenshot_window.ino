/*
 * Digispark - Window Screenshot (Linux)
 * کلید میانبر: Alt + Print Screen
 * توضیح: گرفتن اسکرین‌شات از پنجره فعال
 */

#include "DigiKeyboard.h"

#define KEY_PRINTSCREEN 0x46

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Alt + Print Screen
  DigiKeyboard.sendKeyStroke(KEY_PRINTSCREEN, MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

