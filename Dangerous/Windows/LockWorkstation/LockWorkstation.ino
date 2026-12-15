#include "DigiKeyboard.h"

// ============================================================
// LockWorkstation — spam Win+L to keep the PC locked
// while the Digispark is plugged in. Unplug to stop.
//
// NOTE: this locks the screen — the keyboard still works
// at the lock screen (password can still be typed).
// For true input blocking see the .md notes.
// ============================================================

void setup() {
  DigiKeyboard.delay(2000);   // wait for device ready
}

void loop() {
  // Win + L  ->  lock workstation
  DigiKeyboard.sendKeyStroke(KEY_L, MOD_GUI_LEFT);

  // Re-lock every ~1.5 seconds so the user can't get past it
  DigiKeyboard.delay(1500);
}
