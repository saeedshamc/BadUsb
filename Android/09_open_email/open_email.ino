/*
 * Digispark - Open Email (Android)
 * کلید میانبر: Meta + E
 * توضیح: باز کردن ایمیل
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + E
  DigiKeyboard.sendKeyStroke(KEY_E, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

