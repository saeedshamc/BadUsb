/*
 * Digispark - Open Notifications (Android)
 * کلید میانبر: Meta + N
 * توضیح: باز کردن نوتیفیکیشن‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Meta + N
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

