/*
 * Project I.G.I. (2000) - decompiled function 004DE040
 *
 * Name      : Sector_RemoveAllObjects
 * Module    : world
 * Signature : void Sector_RemoveAllObjects(int32_t parameter1)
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

void Sector_RemoveAllObjects(int32_t parameter1)
{
  uint32_t unsignedValue1;
  bool byteValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t localValue_c;

  integerValue8 = *(int32_t *)(parameter1 + 0x138);
  integerValue6 = globalData_00a5e31c;
  integerValue10 = globalData_00a5e320;
  integerValue9 = globalData_00a5e32c;
  do {
    globalData_00a5e32c = integerValue9;
    if (integerValue8 < 1) {
      integerValue8 = integerValue10 + -1;
      if (-1 < integerValue8) {
        do {
          integerValue7 = *(int32_t *)(integerValue6 + integerValue8 * 4) * globalData_00a5e328 + globalData_00a5e318;
          if (*(int32_t *)(integerValue7 + 4) == parameter1) {
            integerValue7 = *(int32_t *)(integerValue9 + integerValue7);
            globalData_00a5e320 = integerValue10 + -1;
            integerValue10 = globalData_00a5e320;
            if (integerValue7 != globalData_00a5e320) {
              unsignedValue1 = *(uint32_t *)(integerValue6 + integerValue7 * 4);
              integerValue5 = *(int32_t *)(integerValue6 + globalData_00a5e320 * 4) * globalData_00a5e328 + globalData_00a5e318;
              integerValue10 = *(int32_t *)(integerValue9 + integerValue5);
              *(uint32_t *)(integerValue6 + integerValue7 * 4) = *(uint32_t *)(integerValue6 + integerValue10 * 4);
              *(uint32_t *)(globalData_00a5e31c + integerValue10 * 4) = unsignedValue1;
              *(int32_t *)(globalData_00a5e32c + integerValue5) = integerValue7;
              integerValue6 = globalData_00a5e31c;
              integerValue9 = globalData_00a5e32c;
              integerValue10 = globalData_00a5e320;
            }
          }
          integerValue8 = integerValue8 + -1;
        } while (-1 < integerValue8);
      }
      return;
    }
    integerValue8 = *(int32_t *)(parameter1 + 0x130);
    localValue_c = 0;
    integerValue7 = **(int32_t **)(parameter1 + 0x134) * *(int32_t *)(parameter1 + 0x140);
    integerValue9 = *(int32_t *)(integerValue7 + integerValue8);
    byteValue2 = false;
    if (0 < integerValue10) {
      do {
        if (byteValue2) break;
        pointerValue3 = (int32_t *)(*(int32_t *)(integerValue6 + localValue_c * 4) * globalData_00a5e328 + globalData_00a5e318);
        if (*pointerValue3 == integerValue7 + integerValue8) {
          integerValue6 = pointerValue3[1];
          integerValue10 = *(int32_t *)(*(int32_t *)(integerValue6 + 0x144) + *pointerValue3);
          *(int32_t *)(integerValue6 + 0x138) = *(int32_t *)(integerValue6 + 0x138) + -1;
          integerValue6 = pointerValue3[1];
          if (integerValue10 != *(int32_t *)(integerValue6 + 0x138)) {
            integerValue5 = *(int32_t *)(integerValue6 + 0x134);
            integerValue4 = *(int32_t *)(integerValue5 + *(int32_t *)(integerValue6 + 0x138) * 4) * *(int32_t *)(integerValue6 + 0x140) +
                    *(int32_t *)(integerValue6 + 0x130);
            unsignedValue1 = *(uint32_t *)(integerValue5 + integerValue10 * 4);
            integerValue6 = *(int32_t *)(*(int32_t *)(integerValue6 + 0x144) + integerValue4);
            *(uint32_t *)(integerValue5 + integerValue10 * 4) = *(uint32_t *)(integerValue5 + integerValue6 * 4);
            *(uint32_t *)(*(int32_t *)(pointerValue3[1] + 0x134) + integerValue6 * 4) = unsignedValue1;
            *(int32_t *)(*(int32_t *)(pointerValue3[1] + 0x144) + integerValue4) = integerValue10;
          }
          globalData_00a5e320 = globalData_00a5e320 + -1;
          integerValue6 = *(int32_t *)(globalData_00a5e32c + (int32_t)pointerValue3);
          if (integerValue6 != globalData_00a5e320) {
            integerValue5 = *(int32_t *)(globalData_00a5e31c + globalData_00a5e320 * 4) * globalData_00a5e328 + globalData_00a5e318;
            unsignedValue1 = *(uint32_t *)(globalData_00a5e31c + integerValue6 * 4);
            integerValue10 = *(int32_t *)(globalData_00a5e32c + integerValue5);
            *(uint32_t *)(globalData_00a5e31c + integerValue6 * 4) = *(uint32_t *)(globalData_00a5e31c + integerValue10 * 4);
            *(uint32_t *)(globalData_00a5e31c + integerValue10 * 4) = unsignedValue1;
            *(int32_t *)(globalData_00a5e32c + integerValue5) = integerValue6;
          }
          byteValue2 = true;
          *(uint32_t *)(integerValue9 + 0x60) = 0;
          integerValue6 = globalData_00a5e31c;
          integerValue10 = globalData_00a5e320;
        }
        localValue_c = localValue_c + 1;
      } while (localValue_c < integerValue10);
    }
    integerValue8 = *(int32_t *)(parameter1 + 0x138);
    integerValue9 = globalData_00a5e32c;
  } while( true );
}
