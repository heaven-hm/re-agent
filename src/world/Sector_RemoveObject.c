/*
 * Project I.G.I. (2000) - decompiled function 004DCDD0
 *
 * Name      : Sector_RemoveObject
 * Module    : world
 * Signature : void Sector_RemoveObject(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_RemoveObject(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  int32_t integerValue7;

  if ((*(int32_t *)(parameter1 + 0x60) != 0) && (integerValue7 = 0, 0 < globalData_00a5e320)) {
    pointerValue5 = globalData_00a5e31c;
    while (pointerValue4 = (int32_t *)(*pointerValue5 * globalData_00a5e328 + globalData_00a5e318),
          **(int32_t **)(*pointerValue5 * globalData_00a5e328 + globalData_00a5e318) != parameter1) {
      integerValue7 = integerValue7 + 1;
      pointerValue5 = pointerValue5 + 1;
      if (globalData_00a5e320 <= integerValue7) {
        return;
      }
    }
    integerValue7 = pointerValue4[1];
    integerValue1 = *(int32_t *)(*(int32_t *)(integerValue7 + 0x144) + *pointerValue4);
    *(int32_t *)(integerValue7 + 0x138) = *(int32_t *)(integerValue7 + 0x138) + -1;
    integerValue7 = pointerValue4[1];
    if (integerValue1 != *(int32_t *)(integerValue7 + 0x138)) {
      integerValue2 = *(int32_t *)(integerValue7 + 0x134);
      integerValue6 = *(int32_t *)(integerValue2 + *(int32_t *)(integerValue7 + 0x138) * 4) * *(int32_t *)(integerValue7 + 0x140) +
              *(int32_t *)(integerValue7 + 0x130);
      unsignedValue3 = *(uint32_t *)(integerValue2 + integerValue1 * 4);
      integerValue7 = *(int32_t *)(*(int32_t *)(integerValue7 + 0x144) + integerValue6);
      *(uint32_t *)(integerValue2 + integerValue1 * 4) = *(uint32_t *)(integerValue2 + integerValue7 * 4);
      *(uint32_t *)(*(int32_t *)(pointerValue4[1] + 0x134) + integerValue7 * 4) = unsignedValue3;
      *(int32_t *)(*(int32_t *)(pointerValue4[1] + 0x144) + integerValue6) = integerValue1;
    }
    *pointerValue4 = 0;
    integerValue7 = *(int32_t *)(globalData_00a5e32c + (int32_t)pointerValue4);
    globalData_00a5e320 = globalData_00a5e320 + -1;
    if (integerValue7 != globalData_00a5e320) {
      integerValue6 = globalData_00a5e31c[globalData_00a5e320] * globalData_00a5e328 + globalData_00a5e318;
      integerValue1 = globalData_00a5e31c[integerValue7];
      integerValue2 = *(int32_t *)(globalData_00a5e32c + integerValue6);
      globalData_00a5e31c[integerValue7] = globalData_00a5e31c[integerValue2];
      globalData_00a5e31c[integerValue2] = integerValue1;
      *(int32_t *)(globalData_00a5e32c + integerValue6) = integerValue7;
    }
    *(uint32_t *)(parameter1 + 0x60) = 0;
  }
  return;
}
