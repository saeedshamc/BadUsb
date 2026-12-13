# راهنمای کامل DigiKeyboard برای Digispark

این راهنما تمام دستورهای کتابخانه‌ی `DigiKeyboard` را برای برد **Digispark ATtiny85** پوشش می‌دهد — از زدن کلیدهای سیستم تا تایپ متن.

---

## 📦 نصب کتابخانه

1. در Arduino IDE برو به: **Sketch → Include Library → Manage Libraries**
2. جستجو کن: `DigiKeyboard`
3. کتابخانه‌ی **DigiKeyboard** از  **DigiSpark** (نسخه 2.x) را نصب کن

---

## 🧠 ساختار پایه‌ی هر اسکریپت

```cpp
#include "DigiKeyboard.h"

void setup() {
  DigiKeyboard.delay(2000);   // صبر اولیه تا دیوایس آماده شود
  // دستورات اینجا
}

void loop() {
  // خالی یا برای اجرای تکراری
}
```

> ⚠️ همیشه در ابتدای `setup()` یک `DigiKeyboard.delay(2000)` بگذار تا سیستم هدف آماده شود.

---

## ⌨️ ۱. زدن کلیدهای سیستم (Key Strokes)

### تابع اصلی

```cpp
DigiKeyboard.sendKeyStroke(KEY, MODIFIER);
```

- `KEY`: کد کلید اصلی (مثل `KEY_A`, `KEY_ENTER`)
- `MODIFIER`: کلیدهای کمکی (مثل `MOD_CONTROL_LEFT`, `MOD_GUI_LEFT`)

### مثال‌های ساده

```cpp
// فقط Enter
DigiKeyboard.sendKeyStroke(KEY_ENTER);

// فقط Esc
DigiKeyboard.sendKeyStroke(KEY_ESC);

// Ctrl + C
DigiKeyboard.sendKeyStroke(KEY_C, MOD_CONTROL_LEFT);

// Win + R (باز کردن Run در ویندوز)
DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);

// Alt + F4
DigiKeyboard.sendKeyStroke(KEY_F4, MOD_ALT_LEFT);
```

### ترکیب چند Modifier با هم

```cpp
// Ctrl + Shift + Esc (Task Manager)
DigiKeyboard.sendKeyStroke(KEY_ESC, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);

// Win + Ctrl + D (دسکتاپ مجازی جدید)
DigiKeyboard.sendKeyStroke(KEY_D, MOD_GUI_LEFT | MOD_CONTROL_LEFT);
```

---

## 🎛️ ۲. جدول Modifier Keys (کلیدهای کمکی)

| نام | معنی در ویندوز | معنی در لینوکس | معنی در macOS |
|-----|----------------|----------------|----------------|
| `MOD_CONTROL_LEFT` | Ctrl | Ctrl | ⌘ Cmd (بسته به layout) |
| `MOD_SHIFT_LEFT` | Shift | Shift | ⇧ Shift |
| `MOD_ALT_LEFT` | Alt | Alt | ⌥ Option |
| `MOD_GUI_LEFT` | Win | Super | ⌘ Command |
| `MOD_GUI_RIGHT` | Win (راست) | Super (راست) | ⌘ Command (راست) |

> 💡 `MOD_GUI_LEFT` در هر سیستم «کلید ابر/Command» است: **Win** در ویندوز، **Super** در لینوکس، **Cmd** در مک.

---

## 🔑 ۳. جدول کامل Key Codes

### کلیدهای حروف (A-Z)

```cpp
KEY_A, KEY_B, KEY_C, KEY_D, KEY_E, KEY_F, KEY_G, KEY_H, KEY_I, KEY_J,
KEY_K, KEY_L, KEY_M, KEY_N, KEY_O, KEY_P, KEY_Q, KEY_R, KEY_S, KEY_T,
KEY_U, KEY_V, KEY_W, KEY_X, KEY_Y, KEY_Z
```

### اعداد (ردیف بالای کیبورد)

```cpp
KEY_1, KEY_2, KEY_3, KEY_4, KEY_5, KEY_6, KEY_7, KEY_8, KEY_9, KEY_0
```

### کلیدهای خاص

| نام | HEX | کاربرد |
|-----|-----|--------|
| `KEY_ENTER` | `0x28` | Enter / Return |
| `KEY_ESC` | `0x29` | Escape |
| `KEY_BACKSPACE` | `0x2A` | حذف یک کاراکتر به عقب |
| `KEY_TAB` | `0x2B` | Tab |
| `KEY_SPACE` | `0x2C` | Space |
| `KEY_MINUS` | `0x2D` | `-` |
| `KEY_EQUAL` | `0x2E` | `=` |
| `KEY_LEFT_BRACE` | `0x2F` | `[` |
| `KEY_RIGHT_BRACE` | `0x30` | `]` |
| `KEY_BACKSLASH` | `0x31` | `\` |
| `KEY_NON_US_HASH` | `0x32` | `#` (روی بعضی کیبوردها) |
| `KEY_SEMICOLON` | `0x33` | `;` |
| `KEY_SQUOTE` | `0x34` | `'` |
| `KEY_GRAVE_ACCENT` | `0x35` | `` ` `` |
| `KEY_COMMA` | `0x36` | `,` |
| `KEY_DOT` | `0x37` | `.` |
| `KEY_SLASH` | `0x38` | `/` |
| `KEY_CAPS_LOCK` | `0x39` | Caps Lock |
| `KEY_F1` تا `KEY_F12` | `0x3A` تا `0x45` | کلیدهای F1-F12 |
| `KEY_PRINT_SCREEN` | `0x46` | Print Screen |
| `KEY_SCROLL_LOCK` | `0x47` | Scroll Lock |
| `KEY_PAUSE` | `0x48` | Pause |
| `KEY_INSERT` | `0x49` | Insert |
| `KEY_HOME` | `0x4A` | Home |
| `KEY_PAGE_UP` | `0x4B` | Page Up |
| `KEY_DELETE` | `0x4C` | Delete |
| `KEY_END` | `0x4D` | End |
| `KEY_PAGE_DOWN` | `0x4E` | Page Down |
| `KEY_ARROW_RIGHT` | `0x4F` | → راست |
| `KEY_ARROW_LEFT` | `0x50` | ← چپ |
| `KEY_ARROW_DOWN` | `0x51` | ↓ پایین |
| `KEY_ARROW_UP` | `0x52` | ↑ بالا |
| `KEY_NUM_LOCK` | `0x53` | Num Lock |
| `KEY_APPLICATION` | `0x65` | کلید Menu (⋮) |

### کلیدهای اعداد Numpad

```cpp
KEY_KP_1, KEY_KP_2, ..., KEY_KP_0, KEY_KP_SLASH, KEY_KP_ASTERISK,
KEY_KP_MINUS, KEY_KP_PLUS, KEY_KP_ENTER
```

---

## 📝 ۴. تایپ متن (Printing Text)

### تابع اصلی

```cpp
DigiKeyboard.print("متن مورد نظر");
```

متن را **کاراکتر به کاراکتر** مثل تایپ واقعی تایپ می‌کند.

### مثال‌ها

```cpp
// تایپ یک کلمه
DigiKeyboard.print("cmd");
DigiKeyboard.sendKeyStroke(KEY_ENTER);

// تایپ یک دستور کامل
DigiKeyboard.print("cd /d %USERPROFILE%\\Desktop && dir");
DigiKeyboard.sendKeyStroke(KEY_ENTER);

// تایپ URL
DigiKeyboard.print("https://example.com");
DigiKeyboard.sendKeyStroke(KEY_ENTER);
```

### ⚠️ محدودیت‌های تایپ متن

1. **فقط کاراکترهای ASCII** — حروف فارسی/عربی و emoji **تایپ نمی‌شوند**!
2. **کاراکترهای خاص** مثل `\` باید در C++ escape شوند: `\\`
3. **سرعت** — برای متن‌های بلند ممکن است نیاز به تاخیر داشته باشی

### کاراکترهای مشکل‌ساز در C++

| می‌خواهی تایپ کنی | بنویس |
|------------------|------|
| `\` | `\\\\` |
| `"` | `\\"` |
| `'` | `\\'` |
| `%` | `%` (مشکلی ندارد) |
| `&&` | `&&` (مشکلی ندارد) |

### مثال: تایپ مسیر ویندوز

```cpp
// مسیر: C:\Users\Test\Desktop
DigiKeyboard.print("C:\\Users\\Test\\Desktop");
```

---

## ⏱️ ۵. تاخیرها (Delays)

```cpp
DigiKeyboard.delay(1000);   // تاخیر ۱ ثانیه
DigiKeyboard.delay(500);    // تاخیر نیم ثانیه
```

> 💡 **نکته مهم:** `DigiKeyboard.delay()` هم تاخیر می‌کند و هم USB را زنده نگه می‌دارد. اگر از `delay()` معمولی آردوینو استفاده کنی، ممکن است دیوایس disconnect شود!

---

## 🔄 ۶. نگه داشتن کلید (Key Down / Key Up)

```cpp
// نگه داشتن Shift برای تایپ حروف بزرگ
DigiKeyboard.sendKeyStroke(0, MOD_SHIFT_LEFT);  // Shift down
DigiKeyboard.delay(100);
DigiKeyboard.print("A");
DigiKeyboard.sendKeyStroke(0, 0);               // همه کلیدها up
```

یا ساده‌تر — برای حروف بزرگ از Shift استفاده کن:

```cpp
// تایپ "Hello"
DigiKeyboard.sendKeyStroke(KEY_H, MOD_SHIFT_LEFT);
DigiKeyboard.print("ello");
```

---

## 💡 ۷. الگوهای پرکاربرد

### باز کردن Run و اجرای دستور (ویندوز)

```cpp
DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);  // Win + R
DigiKeyboard.delay(1000);
DigiKeyboard.print("notepad");
DigiKeyboard.sendKeyStroke(KEY_ENTER);
```

### اجرای cmd با دسترسی ادمین

```cpp
DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);  // Win + R
DigiKeyboard.delay(1000);
DigiKeyboard.print("cmd");
DigiKeyboard.delay(500);
DigiKeyboard.sendKeyStroke(KEY_ENTER, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT); // Ctrl+Shift+Enter
DigiKeyboard.delay(3000);
DigiKeyboard.print("cd /d %USERPROFILE%\\Desktop && dir");
DigiKeyboard.sendKeyStroke(KEY_ENTER);
```

### باز کردن ترمینال لینوکس و اجرای دستور

```cpp
DigiKeyboard.sendKeyStroke(KEY_T, MOD_CONTROL_LEFT | MOD_ALT_LEFT); // Ctrl+Alt+T
DigiKeyboard.delay(1500);
DigiKeyboard.print("ls -la");
DigiKeyboard.sendKeyStroke(KEY_ENTER);
```

### تایپ در یک فیلد متنی

```cpp
DigiKeyboard.print("This is a test message");
```

### ترکیب کیبورد و موس

```cpp
// کلیک چپ ماوس (اگر از نسخه‌ی پشتیبانی‌کننده استفاده می‌کنی)
// DigiKeyboard.sendMouseClick();  // در بعضی نسخه‌ها موجود است
```

---

## 🐛 ۸. عیب‌یابی رایج

| مشکل | راه‌حل |
|------|--------|
| هیچ کاری انجام نمی‌شود | `DigiKeyboard.delay(2000)` را در ابتدای setup اضافه کن |
| بعضی کلیدها کار نمی‌کنند | از نام دقیق کلید استفاده کن (مثل `KEY_LEFT_BRACE` نه `[`) |
| متن تایپ نمی‌شود | چک کن ASCII باشد و کاراکترهای خاص escape شده باشند |
| دیوایس disconnect می‌شود | از `DigiKeyboard.delay()` استفاده کن نه `delay()` معمولی |
| UAC/sudo نمی‌توان bypass کرد | باید دستی تایید شود — محدودیت ذاتی است |

---

## 📚 ۹. منابع بیشتر

- مستندات رسمی: [github.com/digistump/DigKeyboard](https://github.com/digistump/DigKeyboard)
- فایل هدر کتابخانه: `DigiKeyboard.h` در پوشه‌ی libraries آردوینو

---

**آخرین به‌روزرسانی:** ۱۴۰۴/۰۹/۲۲
