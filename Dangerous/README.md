# ⚠️ Dangerous

Advanced payloads that require **administrator / root privileges** or perform
**system-level actions**. These scripts go beyond simple keyboard shortcuts —
they can open elevated shells, run commands as admin/root, and modify system
state.

## Structure

```
Dangerous/
├── Windows/   (Windows-specific admin payloads)
└── Linux/     (Linux-specific root payloads)
```

## Contents

### Windows

| File | Description |
|------|-------------|
| `RunCmdAdmin.ino` | Opens Run dialog (`Win+R`), runs `cmd` as administrator via `Ctrl+Shift+Enter`, then navigates to Desktop and runs `dir` |

### Linux

_(reserved for root-privileged payloads)_

## Security Notes

- UAC / sudo prompts **cannot be bypassed** by the Digispark — a human must
  still confirm elevation on most systems.
- These payloads are **for educational purposes only**. Use only on systems
  you own or are authorized to test.
