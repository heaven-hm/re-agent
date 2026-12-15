/*
 * Project I.G.I. (2000) - decompiled function 0044ECB0
 *
 * Name      : AIFunction_GetAnimationToPlay
 * Module    : ai
 * Signature : void AIFunction_GetAnimationToPlay(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_GetAnimationToPlay(int32_t *parameter1)
{
  double doubleValue1;
  double *doublePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  long double floatValue7;
  int32_t localValue_20 [2];
  double localValue_18;
  uint8_t *localValue_10;

  integerValue4 = *(int32_t *)(globalData_005bda58 + 0x3b64);
  if (integerValue4 < 1) {
    Warning_Show(string_No_animation_entries_defined_0053dab0);
    localValue_20[0] = -1;
    localValue_18 = -1.0;
    localValue_10 = &globalData_00567c74;
    pointerValue6 = localValue_20;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *parameter1 = *pointerValue6;
      pointerValue6 = pointerValue6 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  doubleValue1 = 0.0;
  if (0 < integerValue4) {
    doublePointer2 = (double *)(globalData_005bda58 + 0x3b10);
    integerValue5 = integerValue4;
    do {
      doubleValue1 = doubleValue1 + *doublePointer2;
      doublePointer2 = doublePointer2 + 2;
      integerValue5 = integerValue5 + -1;
    } while (integerValue5 != 0);
    if (0.01 <= doubleValue1) {
      unsignedValue3 = Game_GetRandom();
      floatValue7 = (long double)Random_Float(unsignedValue3);
      floatValue7 = floatValue7 * (long double)doubleValue1;
      integerValue4 = 0;
      if (0 < *(int32_t *)(globalData_005bda58 + 0x3b64)) {
        doublePointer2 = (double *)(globalData_005bda58 + 0x3b10);
        do {
          floatValue7 = floatValue7 - (long double)*doublePointer2;
          if (floatValue7 <= (long double)0.0) {
            localValue_20[0] = *(int32_t *)(integerValue4 * 0x10 + 0x3b08 + globalData_005bda58);
            localValue_10 = &globalData_00567c74;
            localValue_18 = (double)localValue_20[0];
            pointerValue6 = localValue_20;
            for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
              *parameter1 = *pointerValue6;
              pointerValue6 = pointerValue6 + 1;
              parameter1 = parameter1 + 1;
            }
            return;
          }
          integerValue4 = integerValue4 + 1;
          doublePointer2 = doublePointer2 + 2;
        } while (integerValue4 < *(int32_t *)(globalData_005bda58 + 0x3b64));
      }
      localValue_20[0] = *(int32_t *)(integerValue4 * 0x10 + 0x3af8 + globalData_005bda58);
      localValue_10 = &globalData_00567c74;
      localValue_18 = (double)localValue_20[0];
      pointerValue6 = localValue_20;
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *parameter1 = *pointerValue6;
        pointerValue6 = pointerValue6 + 1;
        parameter1 = parameter1 + 1;
      }
      return;
    }
  }
  unsignedValue3 = Game_GetRandom(integerValue4);
  integerValue4 = Random_Int(unsignedValue3);
  localValue_10 = &globalData_00567c74;
  localValue_20[0] = *(int32_t *)(integerValue4 * 0x10 + 0x3b08 + globalData_005bda58);
  localValue_18 = (double)localValue_20[0];
  pointerValue6 = localValue_20;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *pointerValue6;
    pointerValue6 = pointerValue6 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
