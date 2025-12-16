/*
 * Digispark - Notification Center (iOS/iPadOS)
 * کلید میانبر: Fn + N
 * توضیح: باز کردن نوتیفیکیشن‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Globe/Fn + N
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_CONTROL_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}

