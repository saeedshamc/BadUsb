/*
 * Digispark LED Test Code
 * این کد برای تست LED روی برد Digispark است
 * 
 * LED روی Digispark معمولاً به پین 1 (PB1) متصل است
 * این کد LED را هر 1 ثانیه روشن و خاموش می‌کند
 */

// تعریف پین LED (پین 1 روی ATtiny85)
#define LED_PIN 1

void setup() {
  // تنظیم پین LED به عنوان خروجی
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // روشن کردن LED
  digitalWrite(LED_PIN, HIGH);
  delay(2000);  // صبر 2 ثانیه
  
  // خاموش کردن LED
  digitalWrite(LED_PIN, LOW);
  delay(2000);  // صبر 2 ثانیه
}

