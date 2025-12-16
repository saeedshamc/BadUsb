/*
 * Digispark - Show Notifications (Linux GNOME)
 * کلید میانبر: Super + M
 * توضیح: نمایش نوتیفیکیشن‌ها
 */

#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);
  DigiKeyboard.delay(2000);
  
  // Super + M
  DigiKeyboard.sendKeyStroke(KEY_M, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {
  // Nothing
}

