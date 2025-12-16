/*
 * Digispark - Terminal Interrupt (Linux)
 * کلید میانبر: Ctrl + C
 * توضیح: متوقف کردن دستور در ترمینال
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + C (interrupt command)
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

