/*
 * Digispark - Close Window (Linux)
 * کلید میانبر: Alt + F4
 * توضیح: بستن پنجره فعلی در لینوکس
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Alt + F4
  DigiKeyboard.sendKeyStroke(KEY_F4, MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

