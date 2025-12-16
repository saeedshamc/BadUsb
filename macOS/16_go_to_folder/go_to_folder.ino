/*
 * Digispark - Go to Folder (macOS)
 * کلید میانبر: Cmd + Shift + G
 * توضیح: رفتن به پوشه خاص
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Shift + G
  DigiKeyboard.sendKeyStroke(KEY_G, MOD_GUI_LEFT | MOD_SHIFT_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

