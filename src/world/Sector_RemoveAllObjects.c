/*
 * Project I.G.I. (2000) - decompiled function 004DE040
 *
 * Name      : Sector_RemoveAllObjects
 * Module    : world
 * Signature : uint32_t Sector_RemoveAllObjects(int32_t arg1)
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

uint32_t Sector_RemoveAllObjects(int32_t arg1)
{
  uint32_t uVal1;
  bool bVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t local_c;

  iVal8 = *(int32_t *)(arg1 + 0x138);
  iVal6 = globalData_00a5e31c;
  iVal10 = globalData_00a5e320;
  iVal9 = globalData_00a5e32c;
  do {
    globalData_00a5e32c = iVal9;
    if (iVal8 < 1) {
      iVal8 = iVal10 + -1;
      if (-1 < iVal8) {
        do {
          iVal7 = *(int32_t *)(iVal6 + iVal8 * 4) * globalData_00a5e328 + globalData_00a5e318;
          if (*(int32_t *)(iVal7 + 4) == arg1) {
            iVal7 = *(int32_t *)(iVal9 + iVal7);
            globalData_00a5e320 = iVal10 + -1;
            iVal10 = globalData_00a5e320;
            if (iVal7 != globalData_00a5e320) {
              uVal1 = *(uint32_t *)(iVal6 + iVal7 * 4);
              iVal5 = *(int32_t *)(uintptr_t)(int64_t)((iVal6 + globalData_00a5e320 * 4)) * globalData_00a5e328 + globalData_00a5e318;
              iVal10 = *(int32_t *)(iVal9 + iVal5);
              *(uint32_t *)(iVal6 + iVal7 * 4) = *(uint32_t *)(iVal6 + iVal10 * 4);
              *(uint32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + iVal10 * 4)) = uVal1;
              *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + iVal5)) = iVal7;
              iVal6 = globalData_00a5e31c;
              iVal9 = globalData_00a5e32c;
              iVal10 = globalData_00a5e320;
            }
          }
          iVal8 = iVal8 + -1;
        } while (-1 < iVal8);
      }
      return;
    }
    iVal8 = *(int32_t *)(arg1 + 0x130);
    local_c = 0;
    iVal7 = **(int32_t **)(arg1 + 0x134) * *(int32_t *)(arg1 + 0x140);
    iVal9 = *(int32_t *)(iVal7 + iVal8);
    bVal2 = false;
    if (0 < iVal10) {
      do {
        if (bVal2) break;
        ptrVal3 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(iVal6 + local_c * 4) * globalData_00a5e328 + globalData_00a5e318));
        if (*ptrVal3 == iVal7 + iVal8) {
          iVal6 = ptrVal3[1];
          iVal10 = *(int32_t *)(*(int32_t *)(iVal6 + 0x144) + *ptrVal3);
          *(int32_t *)(iVal6 + 0x138) = *(int32_t *)(iVal6 + 0x138) + -1;
          iVal6 = ptrVal3[1];
          if (iVal10 != *(int32_t *)(iVal6 + 0x138)) {
            iVal5 = *(int32_t *)(iVal6 + 0x134);
            iVal4 = *(int32_t *)(iVal5 + *(int32_t *)(iVal6 + 0x138) * 4) * *(int32_t *)(iVal6 + 0x140) +
                    *(int32_t *)(iVal6 + 0x130);
            uVal1 = *(uint32_t *)(iVal5 + iVal10 * 4);
            iVal6 = *(int32_t *)(*(int32_t *)(iVal6 + 0x144) + iVal4);
            *(uint32_t *)(iVal5 + iVal10 * 4) = *(uint32_t *)(iVal5 + iVal6 * 4);
            *(uint32_t *)(*(int32_t *)(ptrVal3[1] + 0x134) + iVal6 * 4) = uVal1;
            *(int32_t *)(*(int32_t *)(ptrVal3[1] + 0x144) + iVal4) = iVal10;
          }
          globalData_00a5e320 = globalData_00a5e320 + -1;
          iVal6 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal3));
          if (iVal6 != globalData_00a5e320) {
            iVal5 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + globalData_00a5e320 * 4)) * globalData_00a5e328 + globalData_00a5e318;
            uVal1 = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + iVal6 * 4));
            iVal10 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + iVal5));
            *(uint32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + iVal6 * 4)) = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + iVal10 * 4));
            *(uint32_t *)(uintptr_t)(int64_t)((globalData_00a5e31c + iVal10 * 4)) = uVal1;
            *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + iVal5)) = iVal6;
          }
          bVal2 = true;
          *(uint32_t *)(iVal9 + 0x60) = 0;
          iVal6 = globalData_00a5e31c;
          iVal10 = globalData_00a5e320;
        }
        local_c = local_c + 1;
      } while (local_c < iVal10);
    }
    iVal8 = *(int32_t *)(arg1 + 0x138);
    iVal9 = globalData_00a5e32c;
  } while( true );
}
