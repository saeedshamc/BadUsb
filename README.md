# 🎮 Digispark Keyboard Shortcuts Collection

A collection of keyboard shortcut scripts for Digispark ATtiny85 board.

This repository contains **196 scripts** for automating keyboard shortcuts across **5 different platforms**, plus an advanced **Dangerous** section for admin/root-level payloads.

---

## 📊 Project Statistics

| Platform | Scripts | Status |
|----------|---------|--------|
| 🪟 Windows | 50 | ✅ Complete |
| 🐧 Linux | 50 | ✅ Complete |
| 🍎 macOS | 30 | ✅ Complete |
| 🤖 Android | 30 | ✅ Complete |
| 📱 iOS/iPadOS | 25 | ✅ Complete |
| ⚠️ Dangerous | 11 | ✅ Complete |
| **Total** | **196** | ✅ |

---

## 📋 Table of Contents

- [Requirements](#-requirements)
- [Installation & Setup](#-installation--setup)
- [Windows Shortcuts](#-windows-shortcuts-50-scripts)
- [Linux Shortcuts](#-linux-shortcuts-50-scripts)
- [macOS Shortcuts](#-macos-shortcuts-30-scripts)
- [Android Shortcuts](#-android-shortcuts-30-scripts)
- [iOS Shortcuts](#-ios-shortcuts-25-scripts)
- [Dangerous Scripts](#-dangerous-scripts)
- [Key Codes Table](#-key-codes-table)
- [Usage](#-usage)
- [Code Structure](#-code-structure)
- [Warning](#-warning)
- [License](#-license)

---

## 🔧 Requirements

- **Digispark ATtiny85 board**
- **Arduino IDE** version 1.8+ or 2.x
- **Digistump AVR Boards** (via Board Manager)
- USB cable
- For Android: **USB OTG Adapter**
- For iOS: **Lightning to USB Adapter** or **USB-C Adapter**

---

## 📦 Installation & Setup

### 1. Install Arduino IDE
Download and install from [arduino.cc](https://www.arduino.cc/en/software).

### 2. Add Digistump Boards
1. Go to **File → Preferences**
2. In **Additional Board Manager URLs**, add:
   ```
   http://digistump.com/package_digistump_index.json
   ```
3. Go to **Tools → Board → Board Manager**
4. Search for: `Digistump AVR`
5. Install it

### 3. Select Board
- **Tools → Board → Digispark (Default - 16.5mhz)**

---

## 📁 Project Structure

```
BadUsb/
├── README.md
├── Windows/     (50 scripts)
├── Linux/       (50 scripts)
├── macOS/       (30 scripts)
├── Android/     (30 scripts)
├── iOS/         (25 scripts)
└── Dangerous/   (admin/root payloads)
    ├── Windows/
    └── Linux/
```

---

## 🪟 Windows Shortcuts (50 Scripts)

### System & Windows (1-25)

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 01 | open_run | `Win + R` | Open Run dialog |
| 02 | open_explorer | `Win + E` | Open File Explorer |
| 03 | lock_screen | `Win + L` | Lock screen |
| 04 | open_settings | `Win + I` | Open Settings |
| 05 | open_task_manager | `Ctrl + Shift + Esc` | Task Manager |
| 06 | show_desktop | `Win + D` | Show desktop |
| 07 | screenshot | `Win + Shift + S` | Screenshot |
| 08 | switch_window | `Alt + Tab` | Switch windows |
| 09 | close_window | `Alt + F4` | Close window |
| 10 | maximize_window | `Win + ↑` | Maximize |
| 11 | minimize_window | `Win + ↓` | Minimize |
| 12 | snap_left | `Win + ←` | Snap left |
| 13 | snap_right | `Win + →` | Snap right |
| 14 | virtual_desktop_new | `Win + Ctrl + D` | New virtual desktop |
| 15 | virtual_desktop_switch | `Win + Ctrl + →` | Switch desktop |
| 16 | open_search | `Win + S` | Search |
| 17 | open_action_center | `Win + A` | Action Center |
| 18 | open_clipboard | `Win + V` | Clipboard history |
| 19 | open_emoji | `Win + .` | Emoji panel |
| 20 | open_magnifier | `Win + +` | Magnifier |
| 21 | open_game_bar | `Win + G` | Xbox Game Bar |
| 22 | project_display | `Win + P` | Display settings |
| 23 | open_connect | `Win + K` | Wireless connect |
| 24 | narrator | `Win + Ctrl + Enter` | Narrator |
| 25 | open_notepad | `Run` | Notepad |

### Tools & Settings (26-50)

| # | Name | Command/Shortcut | Description |
|---|------|------------------|-------------|
| 26 | open_calculator | `calc` | Calculator |
| 27 | open_cmd | `cmd` | Command Prompt |
| 28 | open_powershell | `Win + X → I` | PowerShell |
| 29 | open_control_panel | `control` | Control Panel |
| 30 | open_device_manager | `devmgmt.msc` | Device Manager |
| 31 | open_disk_management | `diskmgmt.msc` | Disk Management |
| 32 | open_services | `services.msc` | Services |
| 33 | open_event_viewer | `eventvwr.msc` | Event Viewer |
| 34 | open_regedit | `regedit` | Registry Editor |
| 35 | open_msconfig | `msconfig` | System Configuration |
| 36 | open_system_info | `msinfo32` | System Information |
| 37 | open_network_connections | `ncpa.cpl` | Network settings |
| 38 | open_sound_settings | `mmsys.cpl` | Sound settings |
| 39 | open_display_settings | `desk.cpl` | Display settings |
| 40 | open_power_options | `powercfg.cpl` | Power options |
| 41 | open_programs_features | `appwiz.cpl` | Programs & Features |
| 42 | volume_up | `Volume Up` | Increase volume |
| 43 | volume_down | `Volume Down` | Decrease volume |
| 44 | mute_toggle | `Mute` | Mute toggle |
| 45 | new_tab_browser | `Ctrl + T` | New tab |
| 46 | close_tab_browser | `Ctrl + W` | Close tab |
| 47 | reopen_closed_tab | `Ctrl + Shift + T` | Reopen tab |
| 48 | refresh_page | `F5` | Refresh |
| 49 | hard_refresh | `Ctrl + F5` | Hard refresh |
| 50 | select_all | `Ctrl + A` | Select all |

---

## 🐧 Linux Shortcuts (50 Scripts)

### System & Windows (1-25)

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 01 | open_terminal | `Ctrl + Alt + T` | Terminal |
| 02 | lock_screen | `Super + L` | Lock screen |
| 03 | show_applications | `Super` | Applications menu |
| 04 | switch_workspace_right | `Ctrl + Alt + →` | Next workspace |
| 05 | switch_workspace_left | `Ctrl + Alt + ←` | Previous workspace |
| 06 | close_window | `Alt + F4` | Close window |
| 07 | switch_window | `Alt + Tab` | Switch windows |
| 08 | maximize_window | `Super + ↑` | Maximize |
| 09 | minimize_window | `Super + H` | Minimize |
| 10 | snap_left | `Super + ←` | Snap left |
| 11 | snap_right | `Super + →` | Snap right |
| 12 | open_file_manager | `Super + E` | File manager |
| 13 | screenshot_full | `Print Screen` | Full screenshot |
| 14 | screenshot_window | `Alt + Print` | Window screenshot |
| 15 | screenshot_area | `Shift + Print` | Area screenshot |
| 16 | open_settings | `Super + I` | Settings |
| 17 | show_notifications | `Super + M` | Notifications |
| 18 | run_dialog | `Alt + F2` | Run dialog |
| 19 | move_window_workspace | `Ctrl+Alt+Shift+→` | Move window |
| 20 | toggle_fullscreen | `F11` | Fullscreen |
| 21 | show_desktop | `Super + D` | Show desktop |
| 22 | switch_application | `Super + Tab` | Switch apps |
| 23 | logout_dialog | `Ctrl + Alt + Del` | Logout |
| 24 | system_monitor | `Terminal` | System Monitor |
| 25 | restore_window | `Super + ↓` | Restore |

### Editing & Terminal (26-50)

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 26 | open_calculator | `Terminal` | Calculator |
| 27 | open_text_editor | `Terminal` | Text editor |
| 28 | open_firefox | `Terminal` | Firefox |
| 29 | new_tab_browser | `Ctrl + T` | New tab |
| 30 | close_tab_browser | `Ctrl + W` | Close tab |
| 31 | reopen_closed_tab | `Ctrl + Shift + T` | Reopen tab |
| 32 | refresh_page | `F5` | Refresh |
| 33 | hard_refresh | `Ctrl + Shift + R` | Hard refresh |
| 34 | select_all | `Ctrl + A` | Select all |
| 35 | copy | `Ctrl + C` | Copy |
| 36 | paste | `Ctrl + V` | Paste |
| 37 | cut | `Ctrl + X` | Cut |
| 38 | undo | `Ctrl + Z` | Undo |
| 39 | redo | `Ctrl + Shift + Z` | Redo |
| 40 | save_file | `Ctrl + S` | Save |
| 41 | find | `Ctrl + F` | Find |
| 42 | find_replace | `Ctrl + H` | Find & Replace |
| 43 | print | `Ctrl + P` | Print |
| 44 | new_file | `Ctrl + N` | New file |
| 45 | open_file | `Ctrl + O` | Open file |
| 46 | terminal_copy | `Ctrl + Shift + C` | Terminal copy |
| 47 | terminal_paste | `Ctrl + Shift + V` | Terminal paste |
| 48 | terminal_new_tab | `Ctrl + Shift + T` | Terminal tab |
| 49 | terminal_clear | `Ctrl + L` | Clear terminal |
| 50 | terminal_interrupt | `Ctrl + C` | Interrupt |

---

## 🍎 macOS Shortcuts (30 Scripts)

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 01 | spotlight_search | `⌘ + Space` | Spotlight |
| 02 | force_quit | `⌘ + ⌥ + Esc` | Force Quit |
| 03 | screenshot_full | `⌘ + ⇧ + 3` | Full screenshot |
| 04 | screenshot_area | `⌘ + ⇧ + 4` | Area screenshot |
| 05 | screenshot_window | `⌘ + ⇧ + 4 + Space` | Window screenshot |
| 06 | screenshot_tool | `⌘ + ⇧ + 5` | Screenshot tool |
| 07 | lock_screen | `⌘ + ⌃ + Q` | Lock screen |
| 08 | close_window | `⌘ + W` | Close window |
| 09 | quit_app | `⌘ + Q` | Quit app |
| 10 | minimize_window | `⌘ + M` | Minimize |
| 11 | hide_window | `⌘ + H` | Hide window |
| 12 | hide_others | `⌘ + ⌥ + H` | Hide others |
| 13 | switch_app | `⌘ + Tab` | Switch apps |
| 14 | open_finder | `⌘ + ⌥ + Space` | Finder |
| 15 | new_finder_window | `⌘ + N` | New Finder window |
| 16 | go_to_folder | `⌘ + ⇧ + G` | Go to folder |
| 17 | show_desktop | `F11` | Show desktop |
| 18 | mission_control | `⌃ + ↑` | Mission Control |
| 19 | app_windows | `⌃ + ↓` | App windows |
| 20 | switch_desktop_right | `⌃ + →` | Next desktop |
| 21 | switch_desktop_left | `⌃ + ←` | Previous desktop |
| 22 | open_terminal | `Spotlight` | Terminal |
| 23 | copy | `⌘ + C` | Copy |
| 24 | paste | `⌘ + V` | Paste |
| 25 | cut | `⌘ + X` | Cut |
| 26 | undo | `⌘ + Z` | Undo |
| 27 | redo | `⌘ + ⇧ + Z` | Redo |
| 28 | save | `⌘ + S` | Save |
| 29 | select_all | `⌘ + A` | Select all |
| 30 | find | `⌘ + F` | Find |

---

## 🤖 Android Shortcuts (30 Scripts)

> ⚠️ Requires **USB OTG Adapter**

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 01 | home | `Home Key` | Home screen |
| 02 | back | `Esc` | Back button |
| 03 | recent_apps | `Meta + Tab` | Recent apps |
| 04 | notifications | `Meta + N` | Notifications |
| 05 | quick_settings | `Meta + N × 2` | Quick settings |
| 06 | open_settings | `Meta + I` | Settings |
| 07 | open_browser | `Meta + B` | Browser |
| 08 | open_contacts | `Meta + C` | Contacts |
| 09 | open_email | `Meta + E` | Email |
| 10 | open_calendar | `Meta + K` | Calendar |
| 11 | open_music | `Meta + P` | Music player |
| 12 | search | `Meta + /` | Search |
| 13 | screenshot | `Meta + Ctrl + S` | Screenshot |
| 14 | split_screen | `Meta + Tab (hold)` | Split screen |
| 15 | volume_up | `Volume Up` | Increase volume |
| 16 | volume_down | `Volume Down` | Decrease volume |
| 17 | media_play_pause | `Play/Pause` | Play/Pause |
| 18 | media_next | `Next Track` | Next track |
| 19 | media_previous | `Previous Track` | Previous track |
| 20 | copy | `Ctrl + C` | Copy |
| 21 | paste | `Ctrl + V` | Paste |
| 22 | cut | `Ctrl + X` | Cut |
| 23 | select_all | `Ctrl + A` | Select all |
| 24 | undo | `Ctrl + Z` | Undo |
| 25 | redo | `Ctrl + Shift + Z` | Redo |
| 26 | new_tab | `Ctrl + T` | New tab |
| 27 | close_tab | `Ctrl + W` | Close tab |
| 28 | refresh | `Ctrl + R` | Refresh |
| 29 | find | `Ctrl + F` | Find |
| 30 | brightness_up | `Brightness Up` | Brightness |

---

## 📱 iOS/iPadOS Shortcuts (25 Scripts)

> ⚠️ Requires **Lightning to USB Adapter** or **USB-C Adapter**

| # | Name | Shortcut | Description |
|---|------|----------|-------------|
| 01 | home | `⌘ + H` | Home screen |
| 02 | app_switcher | `⌘ + Tab` | App switcher |
| 03 | spotlight | `⌘ + Space` | Spotlight search |
| 04 | dock | `⌘ + ⌥ + D` | Dock |
| 05 | control_center | `Fn + C` | Control Center |
| 06 | notification_center | `Fn + N` | Notification Center |
| 07 | lock_screen | `⌘ + ⌃ + Q` | Lock screen |
| 08 | screenshot | `⌘ + ⇧ + 3` | Screenshot |
| 09 | copy | `⌘ + C` | Copy |
| 10 | paste | `⌘ + V` | Paste |
| 11 | cut | `⌘ + X` | Cut |
| 12 | undo | `⌘ + Z` | Undo |
| 13 | redo | `⌘ + ⇧ + Z` | Redo |
| 14 | select_all | `⌘ + A` | Select all |
| 15 | bold | `⌘ + B` | Bold text |
| 16 | italic | `⌘ + I` | Italic text |
| 17 | underline | `⌘ + U` | Underline |
| 18 | find | `⌘ + F` | Find |
| 19 | new_tab | `⌘ + T` | New Safari tab |
| 20 | close_tab | `⌘ + W` | Close tab |
| 21 | refresh | `⌘ + R` | Refresh |
| 22 | address_bar | `⌘ + L` | Address bar |
| 23 | show_bookmarks | `⌘ + ⇧ + B` | Bookmarks |
| 24 | private_tab | `⌘ + ⇧ + N` | Private tab |
| 25 | zoom_in | `⌘ + +` | Zoom in |

---

## ⚠️ Dangerous Scripts

Advanced payloads that open **elevated shells** or run **system-level commands**. Split by target OS.

### Dangerous — Windows

| Folder | Description |
|--------|-------------|
| `RunCmdAdmin/RunCmdAdmin.ino` | `Win+R` → types `cmd` → `Ctrl+Shift+Enter` (admin) → goes to Desktop and runs `dir`. Requires English (US) layout |
| `AdminCmd_AnyLanguage/AdminCmd_AnyLanguage.ino` | Same result on **any** keyboard language — types via Alt+Numpad ASCII codes (NumLock must be ON) |
| `DeleteSystem32/DeleteSystem32.ino` | ⛔ Types a `System32` delete command inside admin CMD (English-only). Final Enter is **commented out** — uncomment to execute; UAC needs manual confirm |
| `DeleteSystem32_AnyLanguage/DeleteSystem32_AnyLanguage.ino` | ⛔ Same on **any** language via Alt codes. Final Enter is **commented out** — uncomment to execute; UAC needs manual confirm |
| `RunCmdAdmin_NoUAC/RunCmdAdmin_NoUAC.ino` | Admin cmd on Desktop + `dir` via **fodhelper UAC bypass** — no UAC prompt (English-only) |
| `AdminCmd_AnyLanguage_NoUAC/AdminCmd_AnyLanguage_NoUAC.ino` | Same on **any** language via Alt codes + fodhelper bypass — no UAC |
| `DeleteSystem32_NoUAC/DeleteSystem32_NoUAC.ino` | ⛔ Deletes `System32` via **fodhelper bypass** — no UAC at all (English-only). fodhelper line is **commented** — uncomment to execute |
| `DeleteSystem32_AnyLanguage_NoUAC/DeleteSystem32_AnyLanguage_NoUAC.ino` | ⛔ Same on **any** language — no UAC at all. fodhelper line is **commented** — uncomment to execute |
| `LockWorkstation/LockWorkstation.ino` | Spams `Win+L` to keep the PC locked while plugged in (keyboard still works at lock screen) |
| `InputFreeze/InputFreeze.ino` | Really disables **all keyboards & mice for 5 min** then auto re-enables — fodhelper bypass, no UAC (English-only) |
| `InputFreeze_AnyLanguage/InputFreeze_AnyLanguage.ino` | Same on **any** language via Alt codes + fodhelper bypass |

### Dangerous — Linux

Reserved for root-privileged payloads (e.g., root terminal via `pkexec`/`sudo`).

> ⚠️ UAC / sudo prompts **cannot be bypassed** — elevation must still be confirmed on the target machine.

---

## ⌨️ Key Codes Table

### Modifier Keys

| Name | Platform | Code |
|------|----------|------|
| `MOD_CONTROL_LEFT` | All | Ctrl |
| `MOD_SHIFT_LEFT` | All | Shift |
| `MOD_ALT_LEFT` | Win/Linux | Alt |
| `MOD_ALT_LEFT` | macOS | Option (⌥) |
| `MOD_GUI_LEFT` | Windows | Win |
| `MOD_GUI_LEFT` | macOS | Cmd (⌘) |
| `MOD_GUI_LEFT` | Linux | Super |
| `MOD_GUI_LEFT` | Android/iOS | Meta |

### Special Keys

| Name | HEX Code |
|------|----------|
| `KEY_ENTER` | `0x28` |
| `KEY_ESC` | `0x29` |
| `KEY_TAB` | `0x2B` |
| `KEY_SPACE` | `0x2C` |
| `KEY_DELETE` | `0x4C` |
| `KEY_ARROW_RIGHT` | `0x4F` |
| `KEY_ARROW_LEFT` | `0x50` |
| `KEY_ARROW_DOWN` | `0x51` |
| `KEY_ARROW_UP` | `0x52` |
| `KEY_F1-F12` | `0x3A-0x45` |

---

## 🚀 Usage

### Upload Code
1. Open the desired `.ino` file in Arduino IDE
2. Click **Sketch → Upload**
3. When prompted, connect the Digispark board

### For Android
1. Connect USB OTG Adapter to your phone
2. Connect Digispark to OTG adapter
3. Script will execute automatically

### For iOS
1. Connect Lightning/USB-C to USB Adapter
2. Connect Digispark to adapter
3. Script will execute automatically

---

## 📝 Code Structure

```cpp
#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);           // LED
  DigiKeyboard.delay(2000);     // Wait
  
  // Send keyboard shortcut
  DigiKeyboard.sendKeyStroke(KEY_X, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);        // LED blink
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}
```

---

## ⚠️ Warning

These scripts are **for educational purposes only** and should be used on **your own systems**.
Unauthorized use of these tools on other people's systems is **illegal**.

---

## 📄 License

MIT License - Free to use with attribution

---

---

# 🎮 مجموعه کلیدهای میانبر Digispark

مجموعه‌ای از اسکریپت‌های کلید میانبر برای برد Digispark ATtiny85

این مخزن شامل **196 اسکریپت** برای اتوماسیون کلیدهای میانبر در **5 پلتفرم مختلف** است، به‌علاوه بخش پیشرفته **Dangerous** برای پی‌لودهای سطح ادمین/root.

---

## 📊 آمار پروژه

| سیستم عامل | تعداد اسکریپت | وضعیت |
|------------|---------------|-------|
| 🪟 Windows | 50 | ✅ کامل |
| 🐧 Linux | 50 | ✅ کامل |
| 🍎 macOS | 30 | ✅ کامل |
| 🤖 Android | 30 | ✅ کامل |
| 📱 iOS/iPadOS | 25 | ✅ کامل |
| ⚠️ Dangerous | 11 | ✅ کامل |
| **مجموع** | **196** | ✅ |

---

## 📋 فهرست مطالب

- [نیازمندی‌ها](#-نیازمندیها)
- [نصب و راه‌اندازی](#-نصب-و-راهاندازی)
- [کلیدهای میانبر ویندوز](#-کلیدهای-میانبر-ویندوز-50-اسکریپت)
- [کلیدهای میانبر لینوکس](#-کلیدهای-میانبر-لینوکس-50-اسکریپت)
- [کلیدهای میانبر macOS](#-کلیدهای-میانبر-macos-30-اسکریپت)
- [کلیدهای میانبر Android](#-کلیدهای-میانبر-android-30-اسکریپت)
- [کلیدهای میانبر iOS](#-کلیدهای-میانبر-ios-25-اسکریپت)
- [اسکریپت‌های Dangerous](#-اسکریپتهای-dangerous)
- [جدول کدهای کلید](#-جدول-کدهای-کلید)
- [نحوه استفاده](#-نحوه-استفاده)
- [ساختار کد](#-ساختار-کد)
- [هشدار](#-هشدار)
- [لایسنس](#-لایسنس)

---

## 🔧 نیازمندی‌ها

- **برد Digispark ATtiny85**
- **Arduino IDE** نسخه 1.8+ یا 2.x
- **Digistump AVR Boards** (از طریق Board Manager)
- کابل USB
- برای Android: **USB OTG Adapter**
- برای iOS: **Lightning to USB Adapter** یا **USB-C Adapter**

---

## 📦 نصب و راه‌اندازی

### ۱. نصب Arduino IDE
از [arduino.cc](https://www.arduino.cc/en/software) دانلود و نصب کنید.

### ۲. افزودن Digistump Boards
1. به **File → Preferences** بروید
2. در قسمت **Additional Board Manager URLs** این آدرس را اضافه کنید:
   ```
   http://digistump.com/package_digistump_index.json
   ```
3. به **Tools → Board → Board Manager** بروید
4. جستجو کنید: `Digistump AVR`
5. نصب کنید

### ۳. انتخاب برد
- **Tools → Board → Digispark (Default - 16.5mhz)**

---

## 📁 ساختار پروژه

```
BadUsb/
├── README.md
├── Windows/     (50 اسکریپت)
├── Linux/       (50 اسکریپت)
├── macOS/       (30 اسکریپت)
├── Android/     (30 اسکریپت)
├── iOS/         (25 اسکریپت)
└── Dangerous/   (پی‌لودهای ادمین/root)
    ├── Windows/
    └── Linux/
```

---

## 🪟 کلیدهای میانبر ویندوز (50 اسکریپت)

### سیستم و پنجره‌ها (1-25)

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 01 | open_run | `Win + R` | باز کردن پنجره Run |
| 02 | open_explorer | `Win + E` | باز کردن File Explorer |
| 03 | lock_screen | `Win + L` | قفل کردن صفحه |
| 04 | open_settings | `Win + I` | باز کردن تنظیمات |
| 05 | open_task_manager | `Ctrl + Shift + Esc` | Task Manager |
| 06 | show_desktop | `Win + D` | نمایش دسکتاپ |
| 07 | screenshot | `Win + Shift + S` | اسکرین‌شات |
| 08 | switch_window | `Alt + Tab` | جابجایی پنجره |
| 09 | close_window | `Alt + F4` | بستن پنجره |
| 10 | maximize_window | `Win + ↑` | بزرگ کردن |
| 11 | minimize_window | `Win + ↓` | کوچک کردن |
| 12 | snap_left | `Win + ←` | چسباندن به چپ |
| 13 | snap_right | `Win + →` | چسباندن به راست |
| 14 | virtual_desktop_new | `Win + Ctrl + D` | دسکتاپ مجازی |
| 15 | virtual_desktop_switch | `Win + Ctrl + →` | جابجایی دسکتاپ |
| 16 | open_search | `Win + S` | جستجو |
| 17 | open_action_center | `Win + A` | Action Center |
| 18 | open_clipboard | `Win + V` | کلیپ‌بورد |
| 19 | open_emoji | `Win + .` | ایموجی |
| 20 | open_magnifier | `Win + +` | بزرگنمایی |
| 21 | open_game_bar | `Win + G` | Game Bar |
| 22 | project_display | `Win + P` | نمایشگر |
| 23 | open_connect | `Win + K` | اتصال بی‌سیم |
| 24 | narrator | `Win + Ctrl + Enter` | راوی |
| 25 | open_notepad | `Run` | Notepad |

### ابزارها و تنظیمات (26-50)

| # | نام | دستور/کلید | توضیحات |
|---|-----|------------|---------|
| 26 | open_calculator | `calc` | ماشین حساب |
| 27 | open_cmd | `cmd` | Command Prompt |
| 28 | open_powershell | `Win + X → I` | PowerShell |
| 29 | open_control_panel | `control` | کنترل پنل |
| 30 | open_device_manager | `devmgmt.msc` | Device Manager |
| 31 | open_disk_management | `diskmgmt.msc` | مدیریت دیسک |
| 32 | open_services | `services.msc` | سرویس‌ها |
| 33 | open_event_viewer | `eventvwr.msc` | Event Viewer |
| 34 | open_regedit | `regedit` | رجیستری |
| 35 | open_msconfig | `msconfig` | پیکربندی |
| 36 | open_system_info | `msinfo32` | اطلاعات سیستم |
| 37 | open_network_connections | `ncpa.cpl` | شبکه |
| 38 | open_sound_settings | `mmsys.cpl` | صدا |
| 39 | open_display_settings | `desk.cpl` | نمایشگر |
| 40 | open_power_options | `powercfg.cpl` | برق |
| 41 | open_programs_features | `appwiz.cpl` | برنامه‌ها |
| 42 | volume_up | `Volume Up` | افزایش صدا |
| 43 | volume_down | `Volume Down` | کاهش صدا |
| 44 | mute_toggle | `Mute` | بی‌صدا |
| 45 | new_tab_browser | `Ctrl + T` | تب جدید |
| 46 | close_tab_browser | `Ctrl + W` | بستن تب |
| 47 | reopen_closed_tab | `Ctrl + Shift + T` | بازیابی تب |
| 48 | refresh_page | `F5` | رفرش |
| 49 | hard_refresh | `Ctrl + F5` | رفرش کامل |
| 50 | select_all | `Ctrl + A` | انتخاب همه |

---

## 🐧 کلیدهای میانبر لینوکس (50 اسکریپت)

### سیستم و پنجره‌ها (1-25)

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 01 | open_terminal | `Ctrl + Alt + T` | ترمینال |
| 02 | lock_screen | `Super + L` | قفل صفحه |
| 03 | show_applications | `Super` | برنامه‌ها |
| 04 | switch_workspace_right | `Ctrl + Alt + →` | workspace بعدی |
| 05 | switch_workspace_left | `Ctrl + Alt + ←` | workspace قبلی |
| 06 | close_window | `Alt + F4` | بستن پنجره |
| 07 | switch_window | `Alt + Tab` | جابجایی پنجره |
| 08 | maximize_window | `Super + ↑` | بزرگ کردن |
| 09 | minimize_window | `Super + H` | مینیمایز |
| 10 | snap_left | `Super + ←` | چسباندن چپ |
| 11 | snap_right | `Super + →` | چسباندن راست |
| 12 | open_file_manager | `Super + E` | فایل منیجر |
| 13 | screenshot_full | `Print Screen` | اسکرین‌شات کامل |
| 14 | screenshot_window | `Alt + Print` | اسکرین‌شات پنجره |
| 15 | screenshot_area | `Shift + Print` | اسکرین‌شات ناحیه |
| 16 | open_settings | `Super + I` | تنظیمات |
| 17 | show_notifications | `Super + M` | نوتیفیکیشن |
| 18 | run_dialog | `Alt + F2` | اجرا |
| 19 | move_window_workspace | `Ctrl+Alt+Shift+→` | انتقال پنجره |
| 20 | toggle_fullscreen | `F11` | تمام صفحه |
| 21 | show_desktop | `Super + D` | دسکتاپ |
| 22 | switch_application | `Super + Tab` | جابجایی برنامه |
| 23 | logout_dialog | `Ctrl + Alt + Del` | خروج |
| 24 | system_monitor | `Terminal` | System Monitor |
| 25 | restore_window | `Super + ↓` | بازگرداندن |

### ویرایش و ترمینال (26-50)

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 26 | open_calculator | `Terminal` | ماشین حساب |
| 27 | open_text_editor | `Terminal` | ویرایشگر |
| 28 | open_firefox | `Terminal` | فایرفاکس |
| 29 | new_tab_browser | `Ctrl + T` | تب جدید |
| 30 | close_tab_browser | `Ctrl + W` | بستن تب |
| 31 | reopen_closed_tab | `Ctrl + Shift + T` | بازیابی تب |
| 32 | refresh_page | `F5` | رفرش |
| 33 | hard_refresh | `Ctrl + Shift + R` | رفرش کامل |
| 34 | select_all | `Ctrl + A` | انتخاب همه |
| 35 | copy | `Ctrl + C` | کپی |
| 36 | paste | `Ctrl + V` | چسباندن |
| 37 | cut | `Ctrl + X` | برش |
| 38 | undo | `Ctrl + Z` | برگرداندن |
| 39 | redo | `Ctrl + Shift + Z` | انجام مجدد |
| 40 | save_file | `Ctrl + S` | ذخیره |
| 41 | find | `Ctrl + F` | جستجو |
| 42 | find_replace | `Ctrl + H` | جایگزینی |
| 43 | print | `Ctrl + P` | چاپ |
| 44 | new_file | `Ctrl + N` | فایل جدید |
| 45 | open_file | `Ctrl + O` | باز کردن |
| 46 | terminal_copy | `Ctrl + Shift + C` | کپی ترمینال |
| 47 | terminal_paste | `Ctrl + Shift + V` | چسباندن ترمینال |
| 48 | terminal_new_tab | `Ctrl + Shift + T` | تب ترمینال |
| 49 | terminal_clear | `Ctrl + L` | پاک کردن |
| 50 | terminal_interrupt | `Ctrl + C` | توقف |

---

## 🍎 کلیدهای میانبر macOS (30 اسکریپت)

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 01 | spotlight_search | `⌘ + Space` | Spotlight |
| 02 | force_quit | `⌘ + ⌥ + Esc` | Force Quit |
| 03 | screenshot_full | `⌘ + ⇧ + 3` | اسکرین‌شات کامل |
| 04 | screenshot_area | `⌘ + ⇧ + 4` | اسکرین‌شات ناحیه |
| 05 | screenshot_window | `⌘ + ⇧ + 4 + Space` | اسکرین‌شات پنجره |
| 06 | screenshot_tool | `⌘ + ⇧ + 5` | ابزار اسکرین‌شات |
| 07 | lock_screen | `⌘ + ⌃ + Q` | قفل صفحه |
| 08 | close_window | `⌘ + W` | بستن پنجره |
| 09 | quit_app | `⌘ + Q` | خروج از برنامه |
| 10 | minimize_window | `⌘ + M` | مینیمایز |
| 11 | hide_window | `⌘ + H` | مخفی کردن |
| 12 | hide_others | `⌘ + ⌥ + H` | مخفی کردن دیگران |
| 13 | switch_app | `⌘ + Tab` | جابجایی برنامه |
| 14 | open_finder | `⌘ + ⌥ + Space` | Finder |
| 15 | new_finder_window | `⌘ + N` | پنجره جدید |
| 16 | go_to_folder | `⌘ + ⇧ + G` | رفتن به پوشه |
| 17 | show_desktop | `F11` | دسکتاپ |
| 18 | mission_control | `⌃ + ↑` | Mission Control |
| 19 | app_windows | `⌃ + ↓` | پنجره‌های برنامه |
| 20 | switch_desktop_right | `⌃ + →` | دسکتاپ بعدی |
| 21 | switch_desktop_left | `⌃ + ←` | دسکتاپ قبلی |
| 22 | open_terminal | `Spotlight` | ترمینال |
| 23 | copy | `⌘ + C` | کپی |
| 24 | paste | `⌘ + V` | چسباندن |
| 25 | cut | `⌘ + X` | برش |
| 26 | undo | `⌘ + Z` | برگرداندن |
| 27 | redo | `⌘ + ⇧ + Z` | انجام مجدد |
| 28 | save | `⌘ + S` | ذخیره |
| 29 | select_all | `⌘ + A` | انتخاب همه |
| 30 | find | `⌘ + F` | جستجو |

---

## 🤖 کلیدهای میانبر Android (30 اسکریپت)

> ⚠️ نیاز به **USB OTG Adapter** دارد

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 01 | home | `Home Key` | صفحه اصلی |
| 02 | back | `Esc` | برگشت |
| 03 | recent_apps | `Meta + Tab` | برنامه‌های اخیر |
| 04 | notifications | `Meta + N` | نوتیفیکیشن |
| 05 | quick_settings | `Meta + N × 2` | تنظیمات سریع |
| 06 | open_settings | `Meta + I` | تنظیمات |
| 07 | open_browser | `Meta + B` | مرورگر |
| 08 | open_contacts | `Meta + C` | مخاطبین |
| 09 | open_email | `Meta + E` | ایمیل |
| 10 | open_calendar | `Meta + K` | تقویم |
| 11 | open_music | `Meta + P` | موزیک |
| 12 | search | `Meta + /` | جستجو |
| 13 | screenshot | `Meta + Ctrl + S` | اسکرین‌شات |
| 14 | split_screen | `Meta + Tab (hold)` | تقسیم صفحه |
| 15 | volume_up | `Volume Up` | افزایش صدا |
| 16 | volume_down | `Volume Down` | کاهش صدا |
| 17 | media_play_pause | `Play/Pause` | پخش/توقف |
| 18 | media_next | `Next Track` | بعدی |
| 19 | media_previous | `Previous Track` | قبلی |
| 20 | copy | `Ctrl + C` | کپی |
| 21 | paste | `Ctrl + V` | چسباندن |
| 22 | cut | `Ctrl + X` | برش |
| 23 | select_all | `Ctrl + A` | انتخاب همه |
| 24 | undo | `Ctrl + Z` | برگرداندن |
| 25 | redo | `Ctrl + Shift + Z` | انجام مجدد |
| 26 | new_tab | `Ctrl + T` | تب جدید |
| 27 | close_tab | `Ctrl + W` | بستن تب |
| 28 | refresh | `Ctrl + R` | رفرش |
| 29 | find | `Ctrl + F` | جستجو |
| 30 | brightness_up | `Brightness Up` | روشنایی |

---

## 📱 کلیدهای میانبر iOS/iPadOS (25 اسکریپت)

> ⚠️ نیاز به **Lightning to USB Adapter** یا **USB-C Adapter** دارد

| # | نام | کلید میانبر | توضیحات |
|---|-----|-------------|---------|
| 01 | home | `⌘ + H` | صفحه اصلی |
| 02 | app_switcher | `⌘ + Tab` | جابجایی برنامه |
| 03 | spotlight | `⌘ + Space` | جستجو |
| 04 | dock | `⌘ + ⌥ + D` | Dock |
| 05 | control_center | `Fn + C` | Control Center |
| 06 | notification_center | `Fn + N` | نوتیفیکیشن |
| 07 | lock_screen | `⌘ + ⌃ + Q` | قفل صفحه |
| 08 | screenshot | `⌘ + ⇧ + 3` | اسکرین‌شات |
| 09 | copy | `⌘ + C` | کپی |
| 10 | paste | `⌘ + V` | چسباندن |
| 11 | cut | `⌘ + X` | برش |
| 12 | undo | `⌘ + Z` | برگرداندن |
| 13 | redo | `⌘ + ⇧ + Z` | انجام مجدد |
| 14 | select_all | `⌘ + A` | انتخاب همه |
| 15 | bold | `⌘ + B` | ضخیم |
| 16 | italic | `⌘ + I` | مورب |
| 17 | underline | `⌘ + U` | خط زیر |
| 18 | find | `⌘ + F` | جستجو |
| 19 | new_tab | `⌘ + T` | تب جدید Safari |
| 20 | close_tab | `⌘ + W` | بستن تب |
| 21 | refresh | `⌘ + R` | رفرش |
| 22 | address_bar | `⌘ + L` | نوار آدرس |
| 23 | show_bookmarks | `⌘ + ⇧ + B` | بوکمارک |
| 24 | private_tab | `⌘ + ⇧ + N` | تب خصوصی |
| 25 | zoom_in | `⌘ + +` | بزرگنمایی |

---

## ⚠️ اسکریپت‌های Dangerous

پی‌لودهای پیشرفته که **شل با دسترسی بالا** باز می‌کنند یا **دستورات سطح سیستم** اجرا می‌کنند. بر اساس سیستم‌عامل هدف جدا شده‌اند.

### Dangerous — ویندوز

| پوشه | توضیحات |
|------|---------|
| `RunCmdAdmin/RunCmdAdmin.ino` | `Win+R` → تایپ `cmd` → `Ctrl+Shift+Enter` (ادمین) → رفتن به دسکتاپ و اجرای `dir`. نیازمند زبان English (US) |
| `AdminCmd_AnyLanguage/AdminCmd_AnyLanguage.ino` | همان نتیجه روی **هر** زبان کیبورد — با Alt+Numpad ASCII تایپ می‌کند (NumLock باید روشن باشد) |
| `DeleteSystem32/DeleteSystem32.ino` | ⛔ تایپ دستور پاک‌سازی `System32` داخل cmd ادمین (فقط انگلیسی). Enter آخر **کامنت** است — برای اجرا از کامنت دربیار؛ UAC باید دستی تأیید شود |
| `DeleteSystem32_AnyLanguage/DeleteSystem32_AnyLanguage.ino` | ⛔ همان روی **هر** زبان با Alt code. Enter آخر **کامنت** است — برای اجرا از کامنت دربیار؛ UAC باید دستی تأیید شود |
| `RunCmdAdmin_NoUAC/RunCmdAdmin_NoUAC.ino` | cmd ادمین روی دسکتاپ + `dir` با **fodhelper bypass** — بدون UAC (فقط انگلیسی) |
| `AdminCmd_AnyLanguage_NoUAC/AdminCmd_AnyLanguage_NoUAC.ino` | همان روی **هر** زبان با Alt code + fodhelper bypass — بدون UAC |
| `DeleteSystem32_NoUAC/DeleteSystem32_NoUAC.ino` | ⛔ پاک‌سازی `System32` با **fodhelper bypass** — کاملاً بدون UAC (فقط انگلیسی). خط fodhelper **کامنت** است — برای اجرا از کامنت دربیار |
| `DeleteSystem32_AnyLanguage_NoUAC/DeleteSystem32_AnyLanguage_NoUAC.ino` | ⛔ همان روی **هر** زبان — کاملاً بدون UAC. خط fodhelper **کامنت** است — برای اجرا از کامنت دربیار |
| `LockWorkstation/LockWorkstation.ino` | زدن مداوم `Win+L` برای قفل نگه داشتن سیستم تا وقتی دیجی‌اسپارک وصل است |
| `InputFreeze/InputFreeze.ino` | غیرفعال کردن واقعی همه‌ی کیبورد/موس‌ها به‌مدت ۵ دقیقه + بازگشت خودکار — fodhelper bypass بدون UAC (فقط انگلیسی) |
| `InputFreeze_AnyLanguage/InputFreeze_AnyLanguage.ino` | همان روی **هر** زبان با Alt code + fodhelper bypass |

### Dangerous — لینوکس

برای پی‌لودهای root (مثل باز کردن ترمینال root با `pkexec`/`sudo`) رزرو شده است.

> ⚠️ پنجره‌های UAC / sudo **قابل bypass نیستند** — ارتقای دسترسی باید روی سیستم هدف تایید شود.

---

## ⌨️ جدول کدهای کلید

### Modifier Keys

| نام | سیستم | کد |
|-----|-------|-----|
| `MOD_CONTROL_LEFT` | همه | Ctrl |
| `MOD_SHIFT_LEFT` | همه | Shift |
| `MOD_ALT_LEFT` | Win/Linux | Alt |
| `MOD_ALT_LEFT` | macOS | Option (⌥) |
| `MOD_GUI_LEFT` | Windows | Win |
| `MOD_GUI_LEFT` | macOS | Cmd (⌘) |
| `MOD_GUI_LEFT` | Linux | Super |
| `MOD_GUI_LEFT` | Android/iOS | Meta |

### کلیدهای خاص

| نام | کد HEX |
|-----|--------|
| `KEY_ENTER` | `0x28` |
| `KEY_ESC` | `0x29` |
| `KEY_TAB` | `0x2B` |
| `KEY_SPACE` | `0x2C` |
| `KEY_DELETE` | `0x4C` |
| `KEY_ARROW_RIGHT` | `0x4F` |
| `KEY_ARROW_LEFT` | `0x50` |
| `KEY_ARROW_DOWN` | `0x51` |
| `KEY_ARROW_UP` | `0x52` |
| `KEY_F1-F12` | `0x3A-0x45` |

---

## 🚀 نحوه استفاده

### آپلود کد
1. فایل `.ino` مورد نظر را در Arduino IDE باز کنید
2. **Sketch → Upload** را کلیک کنید
3. وقتی پیام ظاهر شد، برد Digispark را وصل کنید

### برای Android
1. USB OTG Adapter را به گوشی وصل کنید
2. Digispark را به آداپتور OTG وصل کنید
3. اسکریپت به صورت خودکار اجرا می‌شود

### برای iOS
1. Lightning/USB-C to USB Adapter را وصل کنید
2. Digispark را به آداپتور وصل کنید
3. اسکریپت به صورت خودکار اجرا می‌شود

---

## 📝 ساختار کد

```cpp
#include "DigiKeyboard.h"

void setup() {
  pinMode(1, OUTPUT);           // LED
  DigiKeyboard.delay(2000);     // صبر
  
  // ارسال کلید میانبر
  DigiKeyboard.sendKeyStroke(KEY_X, MOD_GUI_LEFT);
  
  digitalWrite(1, HIGH);        // چشمک LED
  DigiKeyboard.delay(500);
  digitalWrite(1, LOW);
}

void loop() {}
```

---

## ⚠️ هشدار

این اسکریپت‌ها **فقط برای اهداف آموزشی** و استفاده روی **سیستم‌های شخصی** هستند.
استفاده غیرمجاز از این ابزارها روی سیستم‌های دیگران **غیرقانونی** است.

---

## 📄 لایسنس

MIT License - استفاده آزاد با ذکر منبع

---

**ساخته شده با ❤️ برای آموزش**
