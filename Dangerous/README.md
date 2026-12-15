# ⚠️ Dangerous

Advanced payloads that require **administrator / root privileges** or perform
**system-level actions**. These scripts go beyond simple keyboard shortcuts —
they can open elevated shells, run commands as admin/root, and modify system
state.

## Structure

```
Dangerous/
├── Windows/   (Windows-specific admin payloads)
│   ├── RunCmdAdmin/                  (requires English US keyboard layout)
│   ├── AdminCmd_AnyLanguage/         (layout-independent via Alt codes)
│   ├── DeleteSystem32/               (destructive — English only, Enter commented)
│   ├── DeleteSystem32_AnyLanguage/   (destructive — any language, Enter commented)
│   ├── RunCmdAdmin_NoUAC/            (fodhelper bypass — English only)
│   ├── AdminCmd_AnyLanguage_NoUAC/   (fodhelper bypass — any language)
│   ├── DeleteSystem32_NoUAC/         (destructive — English only, no UAC)
│   ├── DeleteSystem32_AnyLanguage_NoUAC/ (destructive — any language, no UAC)
│   ├── LockWorkstation/              (spams Win+L to keep PC locked)
│   ├── InputFreeze/                  (disables all kb/mouse 5min via fodhelper — English)
│   └── InputFreeze_AnyLanguage/      (same on any language via Alt codes)
└── Linux/     (Linux-specific root payloads)
```

## Contents

### Windows

| Folder | File | Description |
|--------|------|-------------|
| `RunCmdAdmin/` | `RunCmdAdmin.ino` | Opens Run dialog (`Win+R`), runs `cmd` as administrator via `Ctrl+Shift+Enter`, then navigates to Desktop and runs `dir`. ⚠️ Requires English (US) keyboard layout |
| `AdminCmd_AnyLanguage/` | `AdminCmd_AnyLanguage.ino` | Same result, but types via **Alt+Numpad ASCII codes** — works on ANY keyboard language (NumLock must be ON) |
| `DeleteSystem32/` | `DeleteSystem32.ino` | ⛔ Types a `System32` delete command inside an admin CMD (English-only). **The final Enter is commented out — uncomment to execute. UAC still needs manual confirm** |
| `DeleteSystem32_AnyLanguage/` | `DeleteSystem32_AnyLanguage.ino` | ⛔ Same on **any** language via Alt codes. **The final Enter is commented out — uncomment to execute. UAC still needs manual confirm** |
| `RunCmdAdmin_NoUAC/` | `RunCmdAdmin_NoUAC.ino` | Same as `RunCmdAdmin` but via **fodhelper UAC bypass** — no UAC prompt. English-only. Comment out `runDlg("fodhelper.exe")` to disable |
| `AdminCmd_AnyLanguage_NoUAC/` | `AdminCmd_AnyLanguage_NoUAC.ino` | Same as `AdminCmd_AnyLanguage` but via **fodhelper bypass** — any language, no UAC. Comment out `runDlg("FODHELPER.EXE")` to disable |
| `DeleteSystem32_NoUAC/` | `DeleteSystem32_NoUAC.ino` | ⛔ Deletes `System32` via **fodhelper bypass** — no UAC at all. English-only. **The fodhelper line is commented out — uncomment to execute** |
| `DeleteSystem32_AnyLanguage_NoUAC/` | `DeleteSystem32_AnyLanguage_NoUAC.ino` | ⛔ Same on **any** language, no UAC. **The fodhelper line is commented out — uncomment to execute** |
| `LockWorkstation/` | `LockWorkstation.ino` | Spams `Win+L` every ~1.5s to keep the workstation locked while plugged in. Keyboard still works at the lock screen |
| `InputFreeze/` | `InputFreeze.ino` | Really disables **all keyboards & mice for 5 min**, then auto re-enables — via fodhelper bypass, no UAC. English-only. Comment out `runDlg("fodhelper.exe")` to disable |
| `InputFreeze_AnyLanguage/` | `InputFreeze_AnyLanguage.ino` | Same on **any** language via Alt codes. Comment out `runDlg("FODHELPER.EXE")` to disable |

Each folder also contains a `.md` file with full documentation for that payload.

### Linux

_(reserved for root-privileged payloads)_

## Security Notes

- UAC / sudo prompts **cannot be bypassed** by the Digispark — a human must
  still confirm elevation on most systems.
- These payloads are **for educational purposes only**. Use only on systems
  you own or are authorized to test.
