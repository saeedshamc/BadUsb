# RunCmdAdmin_NoUAC.ino

> ⚠️ **UAC BYPASS — EDUCATIONAL USE ONLY.**
> Opens an elevated `cmd` on Desktop and runs `dir` — **without any UAC prompt**.

نسخه‌ی بدون UAC از `RunCmdAdmin` — با **fodhelper bypass** کار می‌کند.

---

## 🎯 کاری که انجام می‌دهد

1. `reg add` → hijack پروتکل `ms-settings` در `HKCU`
   - مقدار پیش‌فرض: `cmd /k cd /d %USERPROFILE%\Desktop && dir`
2. `reg add` → `DelegateExecute` خالی (شرط bypass)
3. `fodhelper.exe` → auto-elevate → cmd ادمین روی دسکتاپ + `dir` — **بدون UAC**
4. `reg delete` → پاک‌سازی کلید registry

---

## 🌍 محدودیت‌ها

| مورد | توضیح |
|------|--------|
| **زبان کیبورد** | فقط English (US) — از `print()` استفاده می‌کند |
| **UAC bypass** | ممکن است روی آخرین بیلدهای Win11 پچ شده باشد |
| **لاگین** | نیاز به کاربر لاگین‌شده دارد |

---

## 🛡️ غیرفعال کردن اجرا

خط زیر را کامنت کن تا payload اجرا نشود (دو `reg add` فقط کلید می‌نویسند و مرحله‌ی آخر پاکشان می‌کند):

```cpp
// runDlg("fodhelper.exe");
```

---

## 📚 فایل‌های مرتبط

- `RunCmdAdmin/` — نسخه‌ی عادی (نیازمند تأیید UAC + زبان انگلیسی)
- `AdminCmd_AnyLanguage_NoUAC/` — نسخه‌ی همه‌ی زبان‌ها
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard

---

**فقط برای آموزش**
