/*
 * Project I.G.I. (2000) - decompiled function 004DCDD0
 *
 * Name      : Sector_RemoveObject
 * Module    : world
 * Signature : void Sector_RemoveObject(RigidDynCubeObj * obj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_RemoveObject(RigidDynCubeObj * obj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t intValue6;
  int32_t intValue7;

  if ((*(int32_t *)(object + 0x60) != 0) && (intValue7 = 0, 0 < globalData_00a5e320)) {
    ptrVal5 = globalData_00a5e31c;
    while (ptrVal4 = (int32_t *)(uintptr_t)(int64_t)((*ptrVal5 * globalData_00a5e328 + globalData_00a5e318)),
          **(int32_t **)(uintptr_t)(int64_t)((*ptrVal5 * globalData_00a5e328 + globalData_00a5e318)) != object) {
      intValue7 = intValue7 + 1;
      ptrVal5 = ptrVal5 + 1;
      if (globalData_00a5e320 <= intValue7) {
        return;
      }
    }
    intValue7 = ptrVal4[1];
    intValue1 = *(int32_t *)(*(int32_t *)(intValue7 + 0x144) + *ptrVal4);
    *(int32_t *)(intValue7 + 0x138) = *(int32_t *)(intValue7 + 0x138) + -1;
    intValue7 = ptrVal4[1];
    if (intValue1 != *(int32_t *)(intValue7 + 0x138)) {
      intValue2 = *(int32_t *)(intValue7 + 0x134);
      intValue6 = *(int32_t *)(intValue2 + *(int32_t *)(intValue7 + 0x138) * 4) * *(int32_t *)(intValue7 + 0x140) +
              *(int32_t *)(intValue7 + 0x130);
      uintValue3 = *(uint32_t *)(intValue2 + intValue1 * 4);
      intValue7 = *(int32_t *)(*(int32_t *)(intValue7 + 0x144) + intValue6);
      *(uint32_t *)(intValue2 + intValue1 * 4) = *(uint32_t *)(intValue2 + intValue7 * 4);
      *(uint32_t *)(*(int32_t *)(ptrVal4[1] + 0x134) + intValue7 * 4) = uintValue3;
      *(int32_t *)(*(int32_t *)(ptrVal4[1] + 0x144) + intValue6) = intValue1;
    }
    *ptrVal4 = 0;
    intValue7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + (int32_t)ptrVal4));
    globalData_00a5e320 = globalData_00a5e320 + -1;
    if (intValue7 != globalData_00a5e320) {
      intValue6 = globalData_00a5e31c[globalData_00a5e320] * globalData_00a5e328 + globalData_00a5e318;
      intValue1 = globalData_00a5e31c[intValue7];
      intValue2 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + intValue6));
      globalData_00a5e31c[intValue7] = globalData_00a5e31c[intValue2];
      globalData_00a5e31c[intValue2] = intValue1;
      *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e32c + intValue6)) = intValue7;
    }
    *(uint32_t *)(object + 0x60) = 0;
  }
  return;

}
