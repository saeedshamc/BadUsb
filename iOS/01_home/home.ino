/*
 * Digispark - Home Button (iOS/iPadOS)
 * کلید میانبر: Cmd + H
 * توضیح: رفتن به صفحه اصلی
 * نیاز به آداپتور Lightning to USB
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + H (Home on iPad)
  DigiKeyboard.sendKeyStroke(KEY_H, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

