/*
 * Project I.G.I. (2000) - decompiled function 00412F80
 *
 * Name      : HumanPlayer_FenceHandler
 * Module    : human
 * Signature : void HumanPlayer_FenceHandler(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FenceHandler(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float * floatPtr1;
  float floatValue2;
  char charValue3;
  uint32_t random;
  long double floatValue5;

  floatPtr1 = (float *)(human + 0x254);
  charValue3 = PlayerXPHit();
  if ((charValue3 == '\0') && (*(int32_t *)(human + 0xde0) == 0)) {
    *(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = 0xd;
    HumanDamage_GetZone(floatPtr1,0xd);
    floatValue2 = _globalData_0056e208;
    *(uint32_t *)(human + 0xde0) = 0x2d;
    floatValue2 = floatValue2 * *(float *)(human + 0x2cc);
    *(float *)(human + 0x2c8) = floatValue2 + *(float *)(human + 0x2c8);
    *floatPtr1 = floatValue2 + *floatPtr1;
    HumanView_Shake(*(uint32_t *)(human + 0x4ec),0x434ccccd,0x3c567750,0x2d);
    random = Game_GetRandom();
    floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
    *(float *)(human + 0xdcc) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    random = Game_GetRandom();
    floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
    *(float *)(human + 0xdd0) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    random = Game_GetRandom();
    floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
    *(float *)(human + 0xdd4) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    random = Game_GetRandom();
    floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
    *(float *)(human + 0xdd8) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    if (*floatPtr1 < *(float *)(human + 600)) {
      Sound_Play(*(uint32_t *)(human + 0x4ec),string_elfence_spark1_00539114);
    }
  }
  return;

}
