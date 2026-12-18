/*
 * Project I.G.I. (2000) - decompiled function 004DE3F0
 *
 * Name      : SectorObject_Slot11
 * Module    : object
 * Signature : void SectorObject_Slot11(SectorObject * sectorObject, SectorQuery * sectorQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Slot11(SectorObject * sectorObject, SectorQuery * sectorQuery)
{
  int32_t sectorObj = (int32_t)igi_guest_addr((const void *)(sectorObject));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(sectorQuery));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t ** uintPtrPtr4;
  uint32_t * stackPtrArray_198 [37];
  uint32_t stackUint_104;
  uint32_t stackBytes_100 [64];

  (**(CodePointer **)(&globalData_00a9ace0 + (globalData_00548694 & 0xffff) * 4))(sectorObj,quat);
  if ((*(int32_t *)(sectorObj + 0x148) != 0) &&
     (ptrVal1 = *(int32_t **)(*(int32_t *)(sectorObj + 0x148) + 8), *ptrVal1 != 0)) {
    while (ptrVal1 != (int32_t *)0x0) {
      uintPtr3 = quat;
      uintPtrPtr4 = stackPtrArray_198;
      for (intValue2 = 0x26; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtrPtr4 = (uint32_t *)*uintPtr3;
        uintPtr3 = uintPtr3 + 1;
        uintPtrPtr4 = uintPtrPtr4 + 1;
      }
      stackPtrArray_198[2] = stackBytes_100;
      stackUint_104 = 1;
      intValue2 = quat[1];
      if (0 < intValue2) {
        uintPtr3 = stackBytes_100;
        for (; intValue2 != 0; intValue2 = intValue2 + -1) {
          *uintPtr3 = 0;
          uintPtr3 = uintPtr3 + 1;
        }
      }
      (**(CodePointer **)(&globalData_00a9ace0 + (uint32_t)*(uint16_t *)(ptrVal1 + 7) * 4))(ptrVal1,stackPtrArray_198);
      intValue2 = 0;
      if (0 < (int32_t)quat[1]) {
        do {
          if ((*(int32_t *)(quat[2] + intValue2 * 4) != 0) && (stackPtrArray_198[2][intValue2] == 0)) {
            *(uint32_t *)(quat[2] + intValue2 * 4) = 0;
          }
          intValue2 = intValue2 + 1;
        } while (intValue2 < (int32_t)quat[1]);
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
