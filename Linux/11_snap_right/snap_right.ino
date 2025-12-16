/*
 * Digispark - Snap Window Right (Linux)
 * کلید میانبر: Super + Right Arrow
 * توضیح: چسباندن پنجره به سمت راست
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + Right
  DigiKeyboard.sendKeyStroke(KEY_ARROW_RIGHT, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

