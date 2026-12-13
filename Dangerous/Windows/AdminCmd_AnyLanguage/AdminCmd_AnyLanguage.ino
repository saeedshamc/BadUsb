#include "DigiKeyboard.h"

// ============================================================
// ✅ FULLY LAYOUT-INDEPENDENT VERSION
//    Types everything via Alt+Numpad ASCII codes, so it works
//    on ANY keyboard language (Persian, Arabic, German, ...)
//
// ⚠️ REQUIREMENT: NumLock must be ON (numpad digits)
// ============================================================

// Numpad HID codes (not defined in DigiKeyboard.h)
#define KEY_KP_1 89
#define KEY_KP_2 90
#define KEY_KP_3 91
#define KEY_KP_4 92
#define KEY_KP_5 93
#define KEY_KP_6 94
#define KEY_KP_7 95
#define KEY_KP_8 96
#define KEY_KP_9 97
#define KEY_KP_0 98

const uint8_t kpDigits[10] = {98, 89, 90, 91, 92, 93, 94, 95, 96, 97};

// ---- Low-level Alt helpers: keep Alt held across digits ----
// NOTE: these delays control typing speed. Lower = faster,
// but too low may drop keystrokes on some systems.
// Current: ~130ms per char. If chars get dropped, raise to 20-25.
void altDown() {
  DigiKeyboard.sendKeyPress(0, MOD_ALT_LEFT);   // Alt down, no key
  DigiKeyboard.delay(15);
}

void altDigit(uint8_t d) {
  DigiKeyboard.sendKeyPress(kpDigits[d], MOD_ALT_LEFT); // Alt + digit
  DigiKeyboard.delay(15);
  DigiKeyboard.sendKeyPress(0, MOD_ALT_LEFT);           // release digit, keep Alt
  DigiKeyboard.delay(15);
}

void altUp() {
  DigiKeyboard.sendKeyPress(0, 0);               // release everything
  DigiKeyboard.delay(15);
}

// Type ONE ASCII char via Alt+numpad (3-digit zero-padded code)
void typeAscii(char c) {
  uint8_t code = (uint8_t)c;
  altDown();
  altDigit(code / 100);
  altDigit((code / 10) % 10);
  altDigit(code % 10);
  altUp();
  DigiKeyboard.delay(25);
}

// Type a whole string — use UPPERCASE letters (cmd is case-insensitive)
void typeAsciiString(const char* s) {
  for (const char* p = s; *p; p++) {
    typeAscii(*p);
  }
}

void runCmd(const char* s) {
  typeAsciiString(s);
  DigiKeyboard.sendKeyStroke(KEY_ENTER);
  DigiKeyboard.delay(250);
}

bool done = false;

void setup() {
}

void loop() {
  if (!done) {
    DigiKeyboard.delay(2000);   // wait for device ready

    // 1) Win + R
    DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);
    DigiKeyboard.delay(1000);

    // 2) Type "CMD" via Alt codes (layout independent!)
    typeAsciiString("CMD");
    DigiKeyboard.delay(300);

    // 3) Ctrl + Shift + Enter => run as administrator
    DigiKeyboard.sendKeyStroke(KEY_ENTER, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);

    // 4) Wait for UAC prompt + cmd window (confirm UAC manually!)
    DigiKeyboard.delay(4000);

    // 5) Go to Desktop
    runCmd("CD /D %USERPROFILE%\\DESKTOP");

    // 6) dir
    runCmd("DIR");

    done = true;
  }
  DigiKeyboard.delay(1000);
}
