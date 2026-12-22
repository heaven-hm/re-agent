/*
 * Project I.G.I. (2000) - decompiled function 004DE040
 *
 * Name      : Sector_RemoveAllObjects
 * Module    : world
 * Signature : void Sector_RemoveAllObjects(Sector * sector)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_RemoveAllObjects(Sector * sector)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(sector));
  uint32_t uintValue1;
  bool byteValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t localVar_c;

  intValue8 = *(int32_t *)(text + 0x138);
  intValue6 = globalData_00a5e31c;
  intValue10 = globalData_00a5e320;
  intValue9 = globalData_00a5e32c;
  do {
    globalData_00a5e32c = intValue9;
    if (intValue8 < 1) {
      intValue8 = intValue10 + -1;
      if (-1 < intValue8) {
        do {
          intValue7 = *(int32_t *)(intValue6 + intValue8 * 4) * globalData_00a5e328 + globalData_00a5e318;
          if (*(int32_t *)(intValue7 + 4) == text) {
            intValue7 = *(int32_t *)(intValue9 + intValue7);
            globalData_00a5e320 = intValue10 + -1;
            intValue10 = globalData_00a5e320;
            if (intValue7 != globalData_00a5e320) {
              uintValue1 = *(uint32_t *)(intValue6 + intValue7 * 4);
              intValue5 = *(int32_t *)(uintptr_t)(int64_t)((intValue6 + globalData_00a5e320 * 4)) * globalData_00a5e328 + globalData_00a5e318;
              intValue10 = *(int32_t *)(intValue9 + intValue5);
              *(uint32_t *)(intValue6 + intValue7 * 4) = *(uint32_t *)(intValue6 + intValue10 * 4);
              *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (intValue10 * 4))))) = uintValue1;
              *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + intValue5)) = intValue7;
              intValue6 = globalData_00a5e31c;
              intValue9 = globalData_00a5e32c;
              intValue10 = globalData_00a5e320;
            }
          }
          intValue8 = intValue8 + -1;
        } while (-1 < intValue8);
      }
      return;
    }
    intValue8 = *(int32_t *)(text + 0x130);
    localVar_c = 0;
    intValue7 = **(int32_t **)(text + 0x134) * *(int32_t *)(text + 0x140);
    intValue9 = *(int32_t *)(intValue7 + intValue8);
    byteValue2 = false;
    if (0 < intValue10) {
      do {
        if (byteValue2) break;
        ptrVal3 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(intValue6 + localVar_c * 4) * globalData_00a5e328 + globalData_00a5e318));
        if (*ptrVal3 == intValue7 + intValue8) {
          intValue6 = ptrVal3[1];
          intValue10 = *(int32_t *)(*(int32_t *)(intValue6 + 0x144) + *ptrVal3);
          *(int32_t *)(intValue6 + 0x138) = *(int32_t *)(intValue6 + 0x138) + -1;
          intValue6 = ptrVal3[1];
          if (intValue10 != *(int32_t *)(intValue6 + 0x138)) {
            intValue5 = *(int32_t *)(intValue6 + 0x134);
            intValue4 = *(int32_t *)(intValue5 + *(int32_t *)(intValue6 + 0x138) * 4) * *(int32_t *)(intValue6 + 0x140) +
                    *(int32_t *)(intValue6 + 0x130);
            uintValue1 = *(uint32_t *)(intValue5 + intValue10 * 4);
            intValue6 = *(int32_t *)(*(int32_t *)(intValue6 + 0x144) + intValue4);
            *(uint32_t *)(intValue5 + intValue10 * 4) = *(uint32_t *)(intValue5 + intValue6 * 4);
            *(uint32_t *)(*(int32_t *)(ptrVal3[1] + 0x134) + intValue6 * 4) = uintValue1;
            *(int32_t *)(*(int32_t *)(ptrVal3[1] + 0x144) + intValue4) = intValue10;
          }
          globalData_00a5e320 = globalData_00a5e320 + -1;
          intValue6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal3));
          if (intValue6 != globalData_00a5e320) {
            intValue5 = *(int32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (globalData_00a5e320 * 4))))) * globalData_00a5e328 + globalData_00a5e318;
            uintValue1 = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (intValue6 * 4)))));
            intValue10 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + intValue5));
            *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (intValue6 * 4))))) = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (intValue10 * 4)))));
            *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00a5e31c) + (intValue10 * 4))))) = uintValue1;
            *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + intValue5)) = intValue6;
          }
          byteValue2 = true;
          *(uint32_t *)(intValue9 + 0x60) = 0;
          intValue6 = globalData_00a5e31c;
          intValue10 = globalData_00a5e320;
        }
        localVar_c = localVar_c + 1;
      } while (localVar_c < intValue10);
    }
    intValue8 = *(int32_t *)(text + 0x138);
    intValue9 = globalData_00a5e32c;
  } while( true );

}
