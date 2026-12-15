# InputFreeze_AnyLanguage.ino

> ⚠️ **INPUT BLOCKER — EDUCATIONAL USE ONLY. TEST ON A VM.**
> Really disables **all keyboards and mice for 5 minutes**, then auto re-enables.
> No UAC prompt (fodhelper bypass). Works on **any** keyboard language.

نسخه‌ی همه‌ی زبان‌ها از `InputFreeze` — با Alt+Numpad ASCII codes.

---

## 🎯 کاری که انجام می‌دهد

همان `InputFreeze` — همه‌ی کاراکترها با Alt Code تایپ می‌شوند.

⚠️ **نکته:** base64 **case-sensitive** است ولی Alt Code دقیقاً همان کاراکتر ASCII را تولید می‌کند پس مشکلی نیست.

---

## 🌍 ویژگی‌ها

| مورد | توضیح |
|------|--------|
| **زبان کیبورد** | همه‌ی زبان‌ها |
| **NumLock** | باید روشن باشد |
| **سرعت** | دستور reg add ~۳۰۰ کاراکتر → ~۴۵ ثانیه تایپ؛ کل پروسه ~۲ دقیقه |

---

## ⏱️ رفتار

- همه‌ی کیبورد/موس‌ها به‌مدت **۵ دقیقه** disable → بعد خودکار enable
- ⚠️ اگر قبل از enable ری‌استارت شود، دستگاه‌ها تا enable دستی در Device Manager غیرفعال می‌مانند

---

## 🔧 تغییر مدت

`sleep 300` در PowerShell → base64 جدید → `PS_B64` را جایگزین کن.

---

## 🛡️ غیرفعال کردن اجرا

```cpp
// runDlg("FODHELPER.EXE");
```

---

## 📚 فایل‌های مرتبط

- `InputFreeze/` — نسخه‌ی انگلیسی
- `LockWorkstation/` — نسخه‌ی ساده (Win+L spam)
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard

---

**فقط برای آموزش — استفاده‌ی غیرمجاز غیرقانونی است**
