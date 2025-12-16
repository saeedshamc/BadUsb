/*
 * Digispark - Open Clipboard History (Windows)
 * کلید میانبر: Win + V
 * توضیح: باز کردن تاریخچه کلیپ‌بورد
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Win + V
  DigiKeyboard.sendKeyStroke(KEY_V, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

