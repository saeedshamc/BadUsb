/*
 * Digispark - Lock Screen (iOS/iPadOS)
 * کلید میانبر: Cmd + Ctrl + Q
 * توضیح: قفل کردن صفحه
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Ctrl + Q
  DigiKeyboard.sendKeyStroke(KEY_Q, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

