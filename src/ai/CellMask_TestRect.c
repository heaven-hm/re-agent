/*
 * Project I.G.I. (2000) - decompiled function 004E5BA0
 *
 * Name      : CellMask_TestRect
 * Module    : ai
 * Signature : uint32_t CellMask_TestRect(int32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CellMask_TestRect(int32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t localValue_8;

  localValue_8 = (uint32_t)(int64_t)ROUND(parameter2);
  unsignedValue6 = localValue_8;
  integerValue1 = *(int32_t *)(parameter1 + 8);
  localValue_8 = (uint32_t)(int64_t)ROUND(parameter3);
  unsignedValue2 = localValue_8;
  localValue_8 = (uint32_t)(int64_t)ROUND(parameter2 + parameter4);
  integerValue5 = (localValue_8 - unsignedValue6) + 1;
  localValue_8 = (uint32_t)(int64_t)ROUND(parameter3 + parameter5);
  integerValue4 = (localValue_8 - unsignedValue2) + 1;
  if ((int32_t)unsignedValue6 < integerValue1) {
    if ((int32_t)unsignedValue6 < 0) {
      integerValue5 = integerValue5 + unsignedValue6;
      if (integerValue5 < 1) {
        return 0;
      }
      unsignedValue6 = 0;
    }
    if ((int32_t)unsignedValue2 < integerValue1) {
      if ((int32_t)unsignedValue2 < 0) {
        integerValue4 = integerValue4 + unsignedValue2;
        if (integerValue4 < 1) {
          return 0;
        }
        unsignedValue2 = 0;
      }
      if (integerValue1 < (int32_t)(integerValue5 + unsignedValue6)) {
        integerValue5 = integerValue1 - unsignedValue6;
      }
      if (integerValue1 < (int32_t)(integerValue4 + unsignedValue2)) {
        integerValue4 = integerValue1 - unsignedValue2;
      }
      if ((int32_t)unsignedValue2 < (int32_t)(integerValue4 + unsignedValue2)) {
        parameter2 = (float)unsignedValue2;
        do {
          if ((int32_t)unsignedValue6 < (int32_t)(integerValue5 + unsignedValue6)) {
            unsignedValue3 = unsignedValue6;
            do {
              if ((*(uint8_t *)(((int32_t)((unsignedValue3 & 0xfffffff8) +
                                   ((int32_t)parameter2 << ((uint8_t)*(uint32_t *)(parameter1 + 4) & 0x1f))) >>
                             3) + 0xc + parameter1) >> ((uint8_t)unsignedValue3 & 7) & 1) != 0) {
                return 1;
              }
              unsignedValue3 = unsignedValue3 + 1;
            } while ((int32_t)unsignedValue3 < (int32_t)(integerValue5 + unsignedValue6));
          }
          parameter2 = (float)((int32_t)parameter2 + 1);
        } while ((int32_t)parameter2 < (int32_t)(integerValue4 + unsignedValue2));
      }
    }
  }
  return 0;
}
