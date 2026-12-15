/*
 * Project I.G.I. (2000) - decompiled function 00412F80
 *
 * Name      : HumanPlayer_Action
 * Module    : human
 * Signature : void HumanPlayer_Action(int32_t parameter1)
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

void HumanPlayer_Action(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  long double floatValue5;

  floatPointer1 = (float *)(parameter1 + 0x254);
  characterValue3 = Human_HitDamage();
  if ((characterValue3 == '\0') && (*(int32_t *)(parameter1 + 0xde0) == 0)) {
    *(uint32_t *)(parameter1 + 0x2e8) = 0xd;
    Human_GetLimbDamageRecord(floatPointer1,0xd);
    floatValue2 = _globalData_0056e208;
    *(uint32_t *)(parameter1 + 0xde0) = 0x2d;
    floatValue2 = floatValue2 * *(float *)(parameter1 + 0x2cc);
    *(float *)(parameter1 + 0x2c8) = floatValue2 + *(float *)(parameter1 + 0x2c8);
    *floatPointer1 = floatValue2 + *floatPointer1;
    HumanView_Shake(*(uint32_t *)(parameter1 + 0x4ec),0x434ccccd,0x3c567750,0x2d);
    unsignedValue4 = Game_GetRandom();
    floatValue5 = (long double)Random_Float(unsignedValue4);
    *(float *)(parameter1 + 0xdcc) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    unsignedValue4 = Game_GetRandom();
    floatValue5 = (long double)Random_Float(unsignedValue4);
    *(float *)(parameter1 + 0xdd0) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    unsignedValue4 = Game_GetRandom();
    floatValue5 = (long double)Random_Float(unsignedValue4);
    *(float *)(parameter1 + 0xdd4) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    unsignedValue4 = Game_GetRandom();
    floatValue5 = (long double)Random_Float(unsignedValue4);
    *(float *)(parameter1 + 0xdd8) = (float)((floatValue5 + (long double)1.0) * (long double)0.4);
    if (*floatPointer1 < *(float *)(parameter1 + 600)) {
      Sound_Play(*(uint32_t *)(parameter1 + 0x4ec),string_elfence_spark1_00539114);
    }
  }
  return;
}
