/*
 * Digispark - Home Button (Android)
 * توضیح: رفتن به صفحه اصلی
 * نیاز به USB OTG
 */

#include "DigiKeyboard.h"

#define KEY_HOME 0x4A

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Home key
  DigiKeyboard.sendKeyStroke(KEY_HOME);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

