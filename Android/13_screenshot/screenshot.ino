/*
 * Digispark - Screenshot (Android)
 * کلید میانبر: Meta + Ctrl + S
 * توضیح: گرفتن اسکرین‌شات
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + Ctrl + S (Android 12+)
  DigiKeyboard.sendKeyStroke(KEY_S, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

