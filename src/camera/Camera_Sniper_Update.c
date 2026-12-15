/*
 * Project I.G.I. (2000) - decompiled function 00483390
 *
 * Name      : Camera_Sniper_Update
 * Module    : camera
 * Signature : uint32_t Camera_Sniper_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_Sniper_Update(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal2 = Profile_GetActive();
  if (*(float *)(arg1 + 0x114) <= *(float *)(arg1 + 0x110)) {
    if ((*(float *)(arg1 + 0x114) < *(float *)(arg1 + 0x110)) &&
       (fVal1 = *(float *)(arg1 + 0x110) - 341.33334, *(float *)(arg1 + 0x110) = fVal1,
       fVal1 < *(float *)(arg1 + 0x114))) {
      *(uint32_t *)(arg1 + 0x110) = *(uint32_t *)(arg1 + 0x114);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x110) + 341.33334;
    *(float *)(arg1 + 0x110) = fVal1;
    if (*(float *)(arg1 + 0x114) < fVal1) {
      *(uint32_t *)(arg1 + 0x110) = *(uint32_t *)(arg1 + 0x114);
    }
  }
  iVal3 = Game_CheatKeyDown(0x49);
  if (iVal3 != 0) {
    *(float *)(arg1 + 0x114) = *(float *)(arg1 + 0x114) - 512.0;
  }
  iVal3 = Game_CheatKeyDown(0x51);
  if (iVal3 != 0) {
    *(float *)(arg1 + 0x114) = *(float *)(arg1 + 0x114) + 512.0;
  }
  fVal1 = globalData_00bc20f8;
  if (*(int32_t *)(iVal2 + 0x538) != 0) {
    fVal1 = -globalData_00bc20f8;
  }
  fVal1 = fVal1 * 0.69813174 + *(float *)(arg1 + 0x108);
  *(float *)(arg1 + 0x108) = fVal1;
  if (-1.3089969 <= fVal1) {
    if (1.3089969 < fVal1) {
      *(uint32_t *)(arg1 + 0x108) = 0x3fa78d36;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x108) = 0xbfa78d36;
  }
  *(float *)(arg1 + 0x10c) = globalData_00bc20f4 * -0.69813174 + *(float *)(arg1 + 0x10c);
  return;
}
