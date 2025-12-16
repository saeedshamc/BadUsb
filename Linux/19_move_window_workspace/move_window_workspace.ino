/*
 * Digispark - Move Window to Workspace (Linux)
 * کلید میانبر: Ctrl + Alt + Shift + Right Arrow
 * توضیح: انتقال پنجره به workspace بعدی
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Alt + Shift + Right
  DigiKeyboard.sendKeyStroke(KEY_ARROW_RIGHT, MOD_CONTROL_LEFT | MOD_ALT_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

