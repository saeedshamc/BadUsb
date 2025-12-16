/*
 * Digispark - Open Terminal (macOS)
 * توضیح: باز کردن ترمینال از طریق Spotlight
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Cmd + Space (Spotlight)
  DigiKeyboard.sendKeyStroke(KEY_SPACE, MOD_GUI_LEFT);
  DigiKeyboard.delay(500);
  
  // Type terminal
  DigiKeyboard.print("terminal");
  DigiKeyboard.delay(300);
  
  // Enter
  DigiKeyboard.sendKeyStroke(KEY_ENTER);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

