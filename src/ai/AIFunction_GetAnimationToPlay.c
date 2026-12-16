/*
 * Project I.G.I. (2000) - decompiled function 0044ECB0
 *
 * Name      : AIFunction_GetAnimationToPlay
 * Module    : ai
 * Signature : uint32_t AIFunction_GetAnimationToPlay(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetAnimationToPlay(int32_t * param1)
{
  double doubleValue1;
  double * doublePtr2;
  uint32_t random;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  long double floatValue7;
  int32_t localVar_20 [2];
  double localVar_18;
  uint8_t * localVar_10;

  intValue4 = *(int32_t *)(globalData_005bda58 + 0x3b64);
  if (intValue4 < 1) {
    Warning_Show((const char *)(uintptr_t)(string_No_animation_entries_defined_0053dab0));
    localVar_20[0] = -1;
    localVar_18 = -1.0;
    localVar_10 = &globalData_00567c74;
    ptrVal6 = localVar_20;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *param1 = *ptrVal6;
      ptrVal6 = ptrVal6 + 1;
      param1 = param1 + 1;
    }
    return 0;
  }
  doubleValue1 = 0.0;
  if (0 < intValue4) {
    doublePtr2 = (double *)(globalData_005bda58 + 0x3b10);
    intValue5 = intValue4;
    do {
      doubleValue1 = doubleValue1 + *doublePtr2;
      doublePtr2 = doublePtr2 + 2;
      intValue5 = intValue5 + -1;
    } while (intValue5 != 0);
    if (0.01 <= doubleValue1) {
      random = Game_GetRandom();
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue7 = floatValue7 * (long double)doubleValue1;
      intValue4 = 0;
      if (0 < *(int32_t *)(globalData_005bda58 + 0x3b64)) {
        doublePtr2 = (double *)(globalData_005bda58 + 0x3b10);
        do {
          floatValue7 = floatValue7 - (long double)*doublePtr2;
          if (floatValue7 <= (long double)0.0) {
            localVar_20[0] = *(int32_t *)(intValue4 * 0x10 + 0x3b08 + globalData_005bda58);
            localVar_10 = &globalData_00567c74;
            localVar_18 = (double)localVar_20[0];
            ptrVal6 = localVar_20;
            for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
              *param1 = *ptrVal6;
              ptrVal6 = ptrVal6 + 1;
              param1 = param1 + 1;
            }
            return 0;
          }
          intValue4 = intValue4 + 1;
          doublePtr2 = doublePtr2 + 2;
        } while (intValue4 < *(int32_t *)(globalData_005bda58 + 0x3b64));
      }
      localVar_20[0] = *(int32_t *)(intValue4 * 0x10 + 0x3af8 + globalData_005bda58);
      localVar_10 = &globalData_00567c74;
      localVar_18 = (double)localVar_20[0];
      ptrVal6 = localVar_20;
      for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
        *param1 = *ptrVal6;
        ptrVal6 = ptrVal6 + 1;
        param1 = param1 + 1;
      }
      return 0;
    }
  }
  random = Game_GetRandom();
  intValue4 = Random_Int(random);
  localVar_10 = &globalData_00567c74;
  localVar_20[0] = *(int32_t *)(intValue4 * 0x10 + 0x3b08 + globalData_005bda58);
  localVar_18 = (double)localVar_20[0];
  ptrVal6 = localVar_20;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *param1 = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
