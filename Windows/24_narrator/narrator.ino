/*
 * Digispark - Toggle Narrator (Windows)
 * کلید میانبر: Win + Ctrl + Enter
 * توضیح: روشن/خاموش کردن راوی ویندوز
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + Ctrl + Enter
  DigiKeyboard.sendKeyStroke(KEY_ENTER, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

