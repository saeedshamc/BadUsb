/*
 * Digispark - Recent Apps (Android)
 * کلید میانبر: Meta + Tab
 * توضیح: نمایش برنامه‌های اخیر
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + Tab (recent apps)
  DigiKeyboard.sendKeyStroke(KEY_TAB, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

