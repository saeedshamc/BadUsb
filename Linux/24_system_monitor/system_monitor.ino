/*
 * Digispark - Open System Monitor (Linux)
 * توضیح: باز کردن System Monitor از طریق ترمینال
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Open terminal first
  DigiKeyboard.sendKeyStroke(KEY_T, MOD_CONTROL_LEFT | MOD_ALT_LEFT);
  DigiKeyboard.delay(1000);
  
  // Type gnome-system-monitor
  DigiKeyboard.print("gnome-system-monitor &");
  DigiKeyboard.delay(200);
  
  // Press Enter
  DigiKeyboard.sendKeyStroke(KEY_ENTER);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

