/*
 * Project I.G.I. (2000) - decompiled function 0045E060
 *
 * Name      : Input_SamplePlayerFrame
 * Module    : misc
 * Signature : uint32_t Input_SamplePlayerFrame(float *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Input_SamplePlayerFrame(float *arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;

  iVal3 = Profile_GetActive();
  fPtr5 = arg1;
  for (iVal4 = 0x28; uVal2 = globalData_00bc210c, iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr5 = 0.0;
    fPtr5 = fPtr5 + 1;
  }
  *arg1 = globalData_00bc20f4;
  arg1[1] = globalData_00bc20f8;
  arg1[2] = (float)(uVal2 & 1);
  arg1[3] = (float)(uVal2 & 2);
  arg1[4] = (float)(uVal2 & 4);
  arg1[5] = (float)(uVal2 & 8);
  if (*(int32_t *)(iVal3 + 0x538) != 0) {
    arg1[1] = -arg1[1];
  }
  fVal1 = *(float *)(iVal3 + 0x53c);
  if (0.05 <= fVal1) {
    if (1.0 < fVal1) {
      fVal1 = 1.0;
    }
  }
  else {
    fVal1 = 0.05;
  }
  *arg1 = fVal1 * *arg1;
  arg1[1] = fVal1 * arg1[1];
  arg1[6] = (float)(uVal2 & 0x100);
  arg1[7] = (float)(uVal2 & 0x4000);
  arg1[8] = (float)(uVal2 & 0x200);
  arg1[9] = (float)(uVal2 & 0x400);
  arg1[10] = (float)(uVal2 & 0x800);
  arg1[0xb] = (float)(uVal2 & 0x1000);
  arg1[0xc] = (float)(uVal2 & 0x8000);
  iVal3 = HumanPlayerInput_GetWeaponSelect();
  arg1[0xd] = (float)iVal3;
  arg1[0xe] = (float)(uVal2 & 0x100000);
  arg1[0xf] = (float)(uVal2 & 0x200000);
  arg1[0x14] = (float)(uVal2 & 0x40000);
  arg1[0x15] = (float)(uVal2 & 0x2000);
  arg1[0x16] = (float)(uVal2 & 0x80000);
  arg1[0x17] = (float)(uVal2 & 0x400000);
  arg1[0x18] = (float)(uVal2 & 0x800000);
  arg1[0x19] = (float)(uVal2 & 0x1000000);
  arg1[0x1a] = (float)(uVal2 & 0x2000000);
  arg1[0x1b] = (float)(uVal2 & 0x4000000);
  arg1[0x1c] = (float)(uVal2 & 0x8000000);
  arg1[0x1d] = (float)(uVal2 & 0x10000000);
  arg1[0x1e] = (float)(uVal2 & 0x20000000);
  arg1[0x1f] = (float)(uVal2 & 0x40000000);
  arg1[0x22] = (float)(uVal2 & 0x10000);
  arg1[0x20] = (float)(uVal2 & 0x20000);
  iVal3 = Game_CheatKeyDown(0x4e);
  arg1[0x10] = (float)iVal3;
  iVal3 = Game_CheatKeyDown(0x4a);
  arg1[0x11] = (float)iVal3;
  iVal3 = Game_CheatKeyPressed(0x9c);
  arg1[0x12] = (float)iVal3;
  iVal3 = Game_CheatKeyPressed(0x37);
  arg1[0x13] = (float)iVal3;
  iVal3 = Game_CheatKeyPressed(0x21);
  arg1[0x21] = (float)iVal3;
  return;
}
