/*
 * Project I.G.I. (2000) - decompiled function 004370A0
 *
 * Name      : EnvironmentSound_UpdateAmbient
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_UpdateAmbient(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t EnvironmentSound_UpdateAmbient(int32_t arg1)
{
  uint32_t uVal1;
  long double fVal2;

  fVal2 = (long double)RainDynCubeObj_IsRainingAt(globalData_0057bdac + 0x28);
  if (fVal2 == (long double)0.0) {
    *(float *)(arg1 + 0x34) = *(float *)(arg1 + 0x34) - 0.02;
  }
  else {
    *(float *)(arg1 + 0x34) = *(float *)(arg1 + 0x34) + 0.02;
    Debug_printf(string_Ambient_rain_0053c104);
  }
  if (0.0 <= *(float *)(arg1 + 0x34)) {
    if (*(float *)(arg1 + 0x34) <= 1.0) {
      uVal1 = *(uint32_t *)(arg1 + 0x34);
    }
    else {
      uVal1 = 0x3f800000;
    }
  }
  else {
    uVal1 = 0;
  }
  *(uint32_t *)(arg1 + 0x34) = uVal1;
  Sound_SetVolume(*(uint32_t *)(arg1 + 0x38),0xbf800000,uVal1);
  Sound_SetPos(*(uint32_t *)(arg1 + 0x38),globalData_0057bdac + 0x28);
  return;
}
