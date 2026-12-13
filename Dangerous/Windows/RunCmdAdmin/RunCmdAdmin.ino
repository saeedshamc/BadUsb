#include "DigiKeyboard.h"

// Type string slowly — print() drops chars on long commands!
void typeStr(const char* s) {
  for (const char* p = s; *p; p++) {
    DigiKeyboard.write((uint8_t)*p);
    DigiKeyboard.delay(30);
  }
}

bool done = false;

void setup() {
}

void loop() {
  if (!done) {
    DigiKeyboard.delay(2000);

    // 1) Open Run dialog (Win + R)
    DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);
    DigiKeyboard.delay(1000);

    // 2) Type "cmd"
    typeStr("cmd");
    DigiKeyboard.delay(500);

    // 3) Ctrl + Shift + Enter => run as administrator
    DigiKeyboard.sendKeyStroke(KEY_ENTER, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT);

    // 4) Wait for UAC prompt + cmd to open
    //    You must confirm the UAC prompt manually (or press Alt+Y)
    DigiKeyboard.delay(3000);

    // Optional: try to auto-confirm UAC with Alt+Y
    // DigiKeyboard.sendKeyStroke(KEY_Y, MOD_ALT_LEFT);
    // DigiKeyboard.delay(1500);

    // 5) Go to Desktop and run dir
    typeStr("cd /d %USERPROFILE%\\Desktop && dir");
    DigiKeyboard.sendKeyStroke(KEY_ENTER);

    done = true;
  }
  DigiKeyboard.delay(1000);
}