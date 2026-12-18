/*
 * Project I.G.I. (2000) - decompiled function 004370A0
 *
 * Name      : EnvironmentSound_UpdateAmbient
 * Module    : sound
 * Signature : void EnvironmentSound_UpdateAmbient(EnvSound * envSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_UpdateAmbient(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(envSound));
  uint32_t uintValue1;
  long double rainingAt;

  rainingAt = (long double)RainDynCubeObj_IsRainingAt((const Vec3d *)(uintptr_t)(globalData_0057bdac + 0x28));
  if (rainingAt == (long double)0.0) {
    *(float *)(task + 0x34) = *(float *)(task + 0x34) - 0.02;
  }
  else {
    *(float *)(task + 0x34) = *(float *)(task + 0x34) + 0.02;
    Debug_printf(string_Ambient_rain_0053c104);
  }
  if (0.0 <= *(float *)(task + 0x34)) {
    if (*(float *)(task + 0x34) <= 1.0) {
      uintValue1 = *(uint32_t *)(task + 0x34);
    }
    else {
      uintValue1 = 0x3f800000;
    }
  }
  else {
    uintValue1 = 0;
  }
  *(uint32_t *)(task + 0x34) = uintValue1;
  Sound_SetVolume(*(uint32_t *)(task + 0x38),0xbf800000,uintValue1);
  Sound_SetPos((Task *)(uintptr_t)(*(uint32_t *)(task + 0x38)), (Vec3d *)(uintptr_t)(globalData_0057bdac + 0x28));
  return;

}
