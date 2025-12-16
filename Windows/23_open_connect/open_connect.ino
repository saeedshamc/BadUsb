/*
 * Digispark - Open Connect (Windows)
 * کلید میانبر: Win + K
 * توضیح: اتصال به دستگاه‌های بی‌سیم
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + K
  DigiKeyboard.sendKeyStroke(KEY_K, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

