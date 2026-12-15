/*
 * Project I.G.I. (2000) - decompiled function 00483390
 *
 * Name      : Camera_Sniper_Update
 * Module    : camera
 * Signature : void Camera_Sniper_Update(int32_t parameter1)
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

void Camera_Sniper_Update(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue2 = Config_GetActivePlayerProfileRecord();
  if (*(float *)(parameter1 + 0x114) <= *(float *)(parameter1 + 0x110)) {
    if ((*(float *)(parameter1 + 0x114) < *(float *)(parameter1 + 0x110)) &&
       (floatValue1 = *(float *)(parameter1 + 0x110) - 341.33334, *(float *)(parameter1 + 0x110) = floatValue1,
       floatValue1 < *(float *)(parameter1 + 0x114))) {
      *(uint32_t *)(parameter1 + 0x110) = *(uint32_t *)(parameter1 + 0x114);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x110) + 341.33334;
    *(float *)(parameter1 + 0x110) = floatValue1;
    if (*(float *)(parameter1 + 0x114) < floatValue1) {
      *(uint32_t *)(parameter1 + 0x110) = *(uint32_t *)(parameter1 + 0x114);
    }
  }
  integerValue3 = Game_CheatKeyDown(0x49);
  if (integerValue3 != 0) {
    *(float *)(parameter1 + 0x114) = *(float *)(parameter1 + 0x114) - 512.0;
  }
  integerValue3 = Game_CheatKeyDown(0x51);
  if (integerValue3 != 0) {
    *(float *)(parameter1 + 0x114) = *(float *)(parameter1 + 0x114) + 512.0;
  }
  floatValue1 = globalData_00bc20f8;
  if (*(int32_t *)(integerValue2 + 0x538) != 0) {
    floatValue1 = -globalData_00bc20f8;
  }
  floatValue1 = floatValue1 * 0.69813174 + *(float *)(parameter1 + 0x108);
  *(float *)(parameter1 + 0x108) = floatValue1;
  if (-1.3089969 <= floatValue1) {
    if (1.3089969 < floatValue1) {
      *(uint32_t *)(parameter1 + 0x108) = 0x3fa78d36;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x108) = 0xbfa78d36;
  }
  *(float *)(parameter1 + 0x10c) = globalData_00bc20f4 * -0.69813174 + *(float *)(parameter1 + 0x10c);
  return;
}
