/*
 * Project I.G.I. (2000) - decompiled function 004CE5C0
 *
 * Name      : DynCube_UpdateSlotCounts
 * Module    : object
 * Signature : void DynCube_UpdateSlotCounts(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_UpdateSlotCounts(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  if (*(int32_t *)(parameter1 + 0x100 + parameter2 * 4) != globalData_00536148) {
    unsignedPointer3 = (uint32_t *)(parameter1 + 0x118 + parameter2 * 0x1fc);
    for (integerValue2 = 0x7f; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer3 = 0;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    unsignedValue1 = DynCube_GetRoot(parameter1,parameter2);
    DynCube_CountSlots(parameter1,unsignedValue1);
    *(int32_t *)(parameter1 + 0x100 + parameter2 * 4) = globalData_00536148;
  }
  return;
}
