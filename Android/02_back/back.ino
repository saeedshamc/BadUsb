/*
 * Digispark - Back Button (Android)
 * توضیح: دکمه برگشت
 * نیاز به USB OTG
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Escape = Back on Android
  DigiKeyboard.sendKeyStroke(KEY_ESC);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

