/*
 * Project I.G.I. (2000) - decompiled function 004DCDD0
 *
 * Name      : Sector_RemoveObject
 * Module    : world
 * Signature : uint32_t Sector_RemoveObject(int32_t arg1)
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

uint32_t Sector_RemoveObject(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  int32_t iVal7;

  if ((*(int32_t *)(arg1 + 0x60) != 0) && (iVal7 = 0, 0 < globalData_00a5e320)) {
    ptrVal5 = globalData_00a5e31c;
    while (ptrVal4 = (int32_t *)(uintptr_t)(int64_t)((*ptrVal5 * globalData_00a5e328 + globalData_00a5e318)),
          **(int32_t **)(uintptr_t)(int64_t)((*ptrVal5 * globalData_00a5e328 + globalData_00a5e318)) != arg1) {
      iVal7 = iVal7 + 1;
      ptrVal5 = ptrVal5 + 1;
      if (globalData_00a5e320 <= iVal7) {
        return;
      }
    }
    iVal7 = ptrVal4[1];
    iVal1 = *(int32_t *)(*(int32_t *)(iVal7 + 0x144) + *ptrVal4);
    *(int32_t *)(iVal7 + 0x138) = *(int32_t *)(iVal7 + 0x138) + -1;
    iVal7 = ptrVal4[1];
    if (iVal1 != *(int32_t *)(iVal7 + 0x138)) {
      iVal2 = *(int32_t *)(iVal7 + 0x134);
      iVal6 = *(int32_t *)(iVal2 + *(int32_t *)(iVal7 + 0x138) * 4) * *(int32_t *)(iVal7 + 0x140) +
              *(int32_t *)(iVal7 + 0x130);
      uVal3 = *(uint32_t *)(iVal2 + iVal1 * 4);
      iVal7 = *(int32_t *)(*(int32_t *)(iVal7 + 0x144) + iVal6);
      *(uint32_t *)(iVal2 + iVal1 * 4) = *(uint32_t *)(iVal2 + iVal7 * 4);
      *(uint32_t *)(*(int32_t *)(ptrVal4[1] + 0x134) + iVal7 * 4) = uVal3;
      *(int32_t *)(*(int32_t *)(ptrVal4[1] + 0x144) + iVal6) = iVal1;
    }
    *ptrVal4 = 0;
    iVal7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal4));
    globalData_00a5e320 = globalData_00a5e320 + -1;
    if (iVal7 != globalData_00a5e320) {
      iVal6 = globalData_00a5e31c[globalData_00a5e320] * globalData_00a5e328 + globalData_00a5e318;
      iVal1 = globalData_00a5e31c[iVal7];
      iVal2 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + iVal6));
      globalData_00a5e31c[iVal7] = globalData_00a5e31c[iVal2];
      globalData_00a5e31c[iVal2] = iVal1;
      *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + iVal6)) = iVal7;
    }
    *(uint32_t *)(arg1 + 0x60) = 0;
  }
  return;
}
