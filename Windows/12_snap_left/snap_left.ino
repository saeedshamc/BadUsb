/*
 * Digispark - Snap Window Left (Windows)
 * کلید میانبر: Win + Left Arrow
 * توضیح: چسباندن پنجره به سمت چپ
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Left
  DigiKeyboard.sendKeyStroke(KEY_ARROW_LEFT, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

