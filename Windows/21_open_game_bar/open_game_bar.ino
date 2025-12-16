/*
 * Digispark - Open Game Bar (Windows)
 * کلید میانبر: Win + G
 * توضیح: باز کردن Xbox Game Bar
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + G
  DigiKeyboard.sendKeyStroke(KEY_G, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

