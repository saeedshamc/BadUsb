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
│   └── DeleteSystem32_AnyLanguage/   (destructive — any language, Enter commented)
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

Each folder also contains a `.md` file with full documentation for that payload.

### Linux

_(reserved for root-privileged payloads)_

## Security Notes

- UAC / sudo prompts **cannot be bypassed** by the Digispark — a human must
  still confirm elevation on most systems.
- These payloads are **for educational purposes only**. Use only on systems
  you own or are authorized to test.
