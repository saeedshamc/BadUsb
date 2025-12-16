/*
 * Digispark - Logout Dialog (Linux GNOME)
 * کلید میانبر: Ctrl + Alt + Delete
 * توضیح: نمایش منوی خروج
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Ctrl + Alt + Delete
  DigiKeyboard.sendKeyStroke(KEY_DELETE, MOD_CONTROL_LEFT | MOD_ALT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

