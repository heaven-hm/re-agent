/*
 * Project I.G.I. (2000) - decompiled function 00483390
 *
 * Name      : HumanCamera_MovementControlInput
 * Module    : human
 * Signature : void HumanCamera_MovementControlInput(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_MovementControlInput(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  float floatValue1;
  int32_t active;
  int32_t intValue3;

  active = Profile_GetActive();
  if (*(float *)(count + 0x114) <= *(float *)(count + 0x110)) {
    if ((*(float *)(count + 0x114) < *(float *)(count + 0x110)) &&
       (floatValue1 = *(float *)(count + 0x110) - 341.33334, *(float *)(count + 0x110) = floatValue1,
       floatValue1 < *(float *)(count + 0x114))) {
      *(uint32_t *)(count + 0x110) = *(uint32_t *)(count + 0x114);
    }
  }
  else {
    floatValue1 = *(float *)(count + 0x110) + 341.33334;
    *(float *)(count + 0x110) = floatValue1;
    if (*(float *)(count + 0x114) < floatValue1) {
      *(uint32_t *)(count + 0x110) = *(uint32_t *)(count + 0x114);
    }
  }
  intValue3 = Game_CheatKeyDown((int)(0x49));
  if (intValue3 != 0) {
    *(float *)(count + 0x114) = *(float *)(count + 0x114) - 512.0;
  }
  intValue3 = Game_CheatKeyDown((int)(0x51));
  if (intValue3 != 0) {
    *(float *)(count + 0x114) = *(float *)(count + 0x114) + 512.0;
  }
  floatValue1 = globalData_00bc20f8;
  if (*(int32_t *)(active + 0x538) != 0) {
    floatValue1 = -globalData_00bc20f8;
  }
  floatValue1 = floatValue1 * 0.69813174 + *(float *)(count + 0x108);
  *(float *)(count + 0x108) = floatValue1;
  if (-1.3089969 <= floatValue1) {
    if (1.3089969 < floatValue1) {
      *(uint32_t *)(count + 0x108) = 0x3fa78d36;
    }
  }
  else {
    *(uint32_t *)(count + 0x108) = 0xbfa78d36;
  }
  *(float *)(count + 0x10c) = globalData_00bc20f4 * -0.69813174 + *(float *)(count + 0x10c);
  return;

}
