# AdminCmd_AnyLanguage_NoUAC.ino

> ⚠️ **UAC BYPASS — EDUCATIONAL USE ONLY.**
> Opens an elevated `cmd` on Desktop and runs `dir` — **without any UAC prompt**.
> Works on **any** keyboard language via Alt+Numpad ASCII codes.

نسخه‌ی بدون UAC و مستقل از زبان — با **fodhelper bypass** + Alt Code.

---

## 🎯 کاری که انجام می‌دهد

1. `REG ADD` (با Alt Code) → hijack `ms-settings` در `HKCU`
   - مقدار: `CMD /K CD /D %USERPROFILE%\DESKTOP && DIR`
2. `REG ADD` → `DelegateExecute` خالی
3. `FODHELPER.EXE` → auto-elevate → cmd ادمین روی دسکتاپ + `dir` — **بدون UAC**
4. `REG DELETE` → پاک‌سازی

---

## 🌍 ویژگی‌ها

| مورد | توضیح |
|------|--------|
| **زبان کیبورد** | همه‌ی زبان‌ها — Alt+Numpad ASCII |
| **NumLock** | باید روشن باشد |
| **سرعت** | هر دستور ~۱۵۰ کاراکتر → ~۲۰-۲۵ ثانیه؛ کل پروسه ~۱ دقیقه |
| **UAC bypass** | ممکن است روی آخرین بیلدهای Win11 پچ شده باشد |

---

## 🛡️ غیرفعال کردن اجرا

```cpp
// runDlg("FODHELPER.EXE");
```

---

## 📚 فایل‌های مرتبط

- `AdminCmd_AnyLanguage/` — نسخه‌ی عادی (نیازمند UAC دستی)
- `RunCmdAdmin_NoUAC/` — نسخه‌ی انگلیسی بدون UAC
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard

---

**فقط برای آموزش**
