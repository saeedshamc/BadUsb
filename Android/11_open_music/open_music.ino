/*
 * Digispark - Open Music (Android)
 * کلید میانبر: Meta + P
 * توضیح: باز کردن موزیک پلیر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + P
  DigiKeyboard.sendKeyStroke(KEY_P, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

