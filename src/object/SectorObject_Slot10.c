/*
 * Project I.G.I. (2000) - decompiled function 004DE240
 *
 * Name      : SectorObject_Slot10
 * Module    : object
 * Signature : void SectorObject_Slot10(int32_t parameter1,uint32_t parameter2)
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

void SectorObject_Slot10(int32_t parameter1,uint32_t parameter2)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;

  (**(CodePointer **)(&globalData_00a9a6e0 + (globalData_00548694 & 0xffff) * 4))(parameter1,parameter2);
  if (((*(int32_t *)(parameter1 + 0x148) != 0) &&
      (unsignedPointer2 = *(uint32_t **)(*(int32_t *)(parameter1 + 0x148) + 8), *unsignedPointer2 != 0)) && (unsignedPointer2 != (uint32_t *)0x0)
     ) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer2;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      (**(CodePointer **)(&globalData_00a9a6e0 + (uint32_t)(uint16_t)unsignedPointer2[7] * 4))(unsignedPointer2,parameter2);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer2 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer2 != (uint32_t *)0x0);
  }
  return;
}
