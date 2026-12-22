/*
 * Project I.G.I. (2000) - decompiled function 004DE240
 *
 * Name      : SectorObject_Slot10
 * Module    : object
 * Signature : void SectorObject_Slot10(SectorObject * sectorObject, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_Slot10(SectorObject * sectorObject, void * dataPtr)
{
  int32_t sectorObj = (int32_t)igi_guest_addr((const void *)(sectorObject));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  uint32_t uintValue3;

  (**(CodePointer **)(&globalData_00a9a6e0 + (globalData_00548694 & 0xffff) * 4))(sectorObj,arg);
  if (((*(int32_t *)(sectorObj + 0x148) != 0) &&
      (uintPtr2 = *(uint32_t **)(*(int32_t *)(sectorObj + 0x148) + 8), *uintPtr2 != 0)) && (uintPtr2 != (uint32_t *)0x0)
     ) {
    do {
      ptrVal1 = (int32_t *)*uintPtr2;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      (**(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)(uint16_t)uintPtr2[7] * 4))(uintPtr2,arg);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr2 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr2 != (uint32_t *)0x0);
  }
  return;

}
