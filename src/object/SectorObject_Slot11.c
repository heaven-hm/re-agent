/*
 * Project I.G.I. (2000) - decompiled function 004DE3F0
 *
 * Name      : SectorObject_Slot11
 * Module    : object
 * Signature : uint32_t SectorObject_Slot11(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_Slot11(int32_t arg1, uint32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t ** uPtrPtr4;
  uint32_t * stackPtrArr_198 [37];
  uint32_t stackU_104;
  uint32_t stackArr_100 [64];

  (**(CodePointer **)(&globalData_00a9ace0 + (globalData_00548694 & 0xffff) * 4))(arg1,arg2);
  if ((*(int32_t *)(arg1 + 0x148) != 0) &&
     (ptrVal1 = *(int32_t **)(*(int32_t *)(arg1 + 0x148) + 8), *ptrVal1 != 0)) {
    while (ptrVal1 != (int32_t *)0x0) {
      uPtr3 = arg2;
      uPtrPtr4 = stackPtrArr_198;
      for (iVal2 = 0x26; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtrPtr4 = (uint32_t *)*uPtr3;
        uPtr3 = uPtr3 + 1;
        uPtrPtr4 = uPtrPtr4 + 1;
      }
      stackPtrArr_198[2] = stackArr_100;
      stackU_104 = 1;
      iVal2 = arg2[1];
      if (0 < iVal2) {
        uPtr3 = stackArr_100;
        for (; iVal2 != 0; iVal2 = iVal2 + -1) {
          *uPtr3 = 0;
          uPtr3 = uPtr3 + 1;
        }
      }
      (**(CodePointer **)(&globalData_00a9ace0 + (uint32_t)*(uint16_t *)(ptrVal1 + 7) * 4))(ptrVal1,stackPtrArr_198);
      iVal2 = 0;
      if (0 < (int32_t)arg2[1]) {
        do {
          if ((*(int32_t *)(arg2[2] + iVal2 * 4) != 0) && (stackPtrArr_198[2][iVal2] == 0)) {
            *(uint32_t *)(arg2[2] + iVal2 * 4) = 0;
          }
          iVal2 = iVal2 + 1;
        } while (iVal2 < (int32_t)arg2[1]);
      }
      ptrVal1 = (int32_t *)*ptrVal1;
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
      if (*ptrVal1 == 0) {
        return;
      }
    }
  }
  return;
}
