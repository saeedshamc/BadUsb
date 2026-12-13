# RunCmdAdmin.ino

پی‌لود ساده‌ی دیجی‌اسپارک: `cmd` را با دسترسی Administrator باز می‌کند، به دسکتاپ می‌رود و `dir` اجرا می‌کند.

> ⚠️ **فقط برای اهداف آموزشی و روی سیستم‌های خودتان.**

---

## 🎯 کاری که انجام می‌دهد

1. `Win + R` → باز شدن دیالوگ Run
2. تایپ `cmd` با `DigiKeyboard.print()`
3. `Ctrl + Shift + Enter` → اجرای cmd با دسترسی ادمین
4. پنجره‌ی **UAC** → ⚠️ باید دستی تأیید شود
5. `cd /d %USERPROFILE%\Desktop && dir` → رفتن به دسکتاپ و نمایش محتویات

---

## 🌍 محدودیت: وابستگی به زبان کیبورد

این نسخه از `DigiKeyboard.print()` استفاده می‌کند که کاراکترها را بر اساس **layout فعلی کیبورد** تولید می‌کند.

| زبان کیبورد | نتیجه |
|-------------|-------|
| English (US) | ✅ کار می‌کند |
| Persian / Arabic / ... | ❌ کاراکترها غلط تایپ می‌شوند و دستور خراب می‌شود |

> 💡 اگر سیستم هدف ممکن است زبان غیرباز be-US داشته باشد، از نسخه‌ی **`AdminCmd_AnyLanguage.ino`** استفاده کن که با Alt Code مستقل از زبان کار می‌کند.

---

## 📁 ساختار کد

```cpp
#include "DigiKeyboard.h"

bool done = false;

void setup() {}

void loop() {
  if (!done) {
    DigiKeyboard.delay(2000);                          // آماده‌سازی

    DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);   // Win + R
    DigiKeyboard.delay(1000);

    DigiKeyboard.print("cmd");                          // تایپ cmd
    DigiKeyboard.delay(500);

    DigiKeyboard.sendKeyStroke(KEY_ENTER,
        MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);             // Ctrl+Shift+Enter = admin
    DigiKeyboard.delay(3000);                           // صبر برای UAC + باز شدن cmd

    // Alt+Y برای تأیید خودکار UAC (روی بعضی سیستم‌ها کار می‌کند)
    // DigiKeyboard.sendKeyStroke(KEY_Y, MOD_ALT_LEFT);

    DigiKeyboard.print("cd /d %USERPROFILE%\\Desktop && dir");
    DigiKeyboard.sendKeyStroke(KEY_ENTER);

    done = true;
  }
  DigiKeyboard.delay(1000);
}
```

---

## ⚠️ پیش‌نیازها و محدودیت‌ها

| مورد | توضیح |
|------|--------|
| **زبان کیبورد** | باید English (US) باشد — در غیر این صورت تایپ خراب می‌شود |
| **UAC** | غیرقابل bypass — باید دستی تأیید شود (یا Alt+Y اگر کار کند) |
| **تایمینگ** | `delay(3000)` را اگر UAC دیر باز شد زیادتر کن |

---

## 🔧 سفارشی‌سازی

دستور نهایی را می‌توانی عوض کنی:

```cpp
DigiKeyboard.print("cd /d %USERPROFILE%\\Desktop && dir /b");
// یا هر دستور دیگر
```

---

## 📚 فایل‌های مرتبط

- `AdminCmd_AnyLanguage.ino` — نسخه‌ی مستقل از زبان کیبورد (پیشنهادی)
- `AdminCmd_AnyLanguage.md` — راهنمای نسخه‌ی Alt Code
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard در روت پروژه

---

**ساخته شده با ❤️ برای آموزش**
