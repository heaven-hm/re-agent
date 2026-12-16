/*
 * Project I.G.I. (2000) - decompiled function 0045E060
 *
 * Name      : HumanPlayerInput_ReadChannels
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_ReadChannels(float * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayerInput_ReadChannels(float * param1)
{
  float floatValue1;
  uint32_t uintValue2;
  int32_t active;
  int32_t intValue4;
  float * floatPtr5;

  active = Profile_GetActive();
  floatPtr5 = param1;
  for (intValue4 = 0x28; uintValue2 = globalData_00bc210c, intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr5 = 0.0;
    floatPtr5 = floatPtr5 + 1;
  }
  *param1 = globalData_00bc20f4;
  param1[1] = globalData_00bc20f8;
  param1[2] = (float)(uintValue2 & 1);
  param1[3] = (float)(uintValue2 & 2);
  param1[4] = (float)(uintValue2 & 4);
  param1[5] = (float)(uintValue2 & 8);
  if (*(int32_t *)(active + 0x538) != 0) {
    param1[1] = -param1[1];
  }
  floatValue1 = *(float *)(active + 0x53c);
  if (0.05 <= floatValue1) {
    if (1.0 < floatValue1) {
      floatValue1 = 1.0;
    }
  }
  else {
    floatValue1 = 0.05;
  }
  *param1 = floatValue1 * *param1;
  param1[1] = floatValue1 * param1[1];
  param1[6] = (float)(uintValue2 & 0x100);
  param1[7] = (float)(uintValue2 & 0x4000);
  param1[8] = (float)(uintValue2 & 0x200);
  param1[9] = (float)(uintValue2 & 0x400);
  param1[10] = (float)(uintValue2 & 0x800);
  param1[0xb] = (float)(uintValue2 & 0x1000);
  param1[0xc] = (float)(uintValue2 & 0x8000);
  active = HumanPlayerInput_GetWeaponSelect();
  param1[0xd] = (float)active;
  param1[0xe] = (float)(uintValue2 & 0x100000);
  param1[0xf] = (float)(uintValue2 & 0x200000);
  param1[0x14] = (float)(uintValue2 & 0x40000);
  param1[0x15] = (float)(uintValue2 & 0x2000);
  param1[0x16] = (float)(uintValue2 & 0x80000);
  param1[0x17] = (float)(uintValue2 & 0x400000);
  param1[0x18] = (float)(uintValue2 & 0x800000);
  param1[0x19] = (float)(uintValue2 & 0x1000000);
  param1[0x1a] = (float)(uintValue2 & 0x2000000);
  param1[0x1b] = (float)(uintValue2 & 0x4000000);
  param1[0x1c] = (float)(uintValue2 & 0x8000000);
  param1[0x1d] = (float)(uintValue2 & 0x10000000);
  param1[0x1e] = (float)(uintValue2 & 0x20000000);
  param1[0x1f] = (float)(uintValue2 & 0x40000000);
  param1[0x22] = (float)(uintValue2 & 0x10000);
  param1[0x20] = (float)(uintValue2 & 0x20000);
  active = Game_CheatKeyDown((int)(0x4e));
  param1[0x10] = (float)active;
  active = Game_CheatKeyDown((int)(0x4a));
  param1[0x11] = (float)active;
  active = Game_CheatKeyPressed((int)(0x9c));
  param1[0x12] = (float)active;
  active = Game_CheatKeyPressed((int)(0x37));
  param1[0x13] = (float)active;
  active = Game_CheatKeyPressed((int)(0x21));
  param1[0x21] = (float)active;
  return 0;
}
