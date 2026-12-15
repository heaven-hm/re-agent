/*
 * Project I.G.I. (2000) - decompiled function 00412F80
 *
 * Name      : HumanPlayer_Action
 * Module    : human
 * Signature : uint32_t HumanPlayer_Action(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Action(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  char cVal3;
  uint32_t uVal4;
  long double fVal5;

  fPtr1 = (float *)(arg1 + 0x254);
  cVal3 = PlayerXPHit();
  if ((cVal3 == '\0') && (*(int32_t *)(arg1 + 0xde0) == 0)) {
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0xd;
    HumanDamage_GetZone(fPtr1,0xd);
    fVal2 = _globalData_0056e208;
    *(uint32_t *)(arg1 + 0xde0) = 0x2d;
    fVal2 = fVal2 * *(float *)(arg1 + 0x2cc);
    *(float *)(arg1 + 0x2c8) = fVal2 + *(float *)(arg1 + 0x2c8);
    *fPtr1 = fVal2 + *fPtr1;
    HumanView_Shake(*(uint32_t *)(arg1 + 0x4ec),0x434ccccd,0x3c567750,0x2d);
    uVal4 = Game_GetRandom();
    fVal5 = (long double)Random_Float(uVal4);
    *(float *)(arg1 + 0xdcc) = (float)((fVal5 + (long double)1.0) * (long double)0.4);
    uVal4 = Game_GetRandom();
    fVal5 = (long double)Random_Float(uVal4);
    *(float *)(arg1 + 0xdd0) = (float)((fVal5 + (long double)1.0) * (long double)0.4);
    uVal4 = Game_GetRandom();
    fVal5 = (long double)Random_Float(uVal4);
    *(float *)(arg1 + 0xdd4) = (float)((fVal5 + (long double)1.0) * (long double)0.4);
    uVal4 = Game_GetRandom();
    fVal5 = (long double)Random_Float(uVal4);
    *(float *)(arg1 + 0xdd8) = (float)((fVal5 + (long double)1.0) * (long double)0.4);
    if (*fPtr1 < *(float *)(arg1 + 600)) {
      Sound_Play(*(uint32_t *)(arg1 + 0x4ec),string_elfence_spark1_00539114);
    }
  }
  return;
}
