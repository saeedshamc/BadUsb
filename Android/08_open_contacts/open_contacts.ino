/*
 * Digispark - Open Contacts (Android)
 * کلید میانبر: Meta + C
 * توضیح: باز کردن مخاطبین
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + C
  DigiKeyboard.sendKeyStroke(KEY_C, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

