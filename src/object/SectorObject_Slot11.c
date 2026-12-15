/*
 * Project I.G.I. (2000) - decompiled function 004DE3F0
 *
 * Name      : SectorObject_Slot11
 * Module    : object
 * Signature : void SectorObject_Slot11(int32_t parameter1,uint32_t *parameter2)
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

void SectorObject_Slot11(int32_t parameter1,uint32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t **unsignedPointerPointer4;
  uint32_t *stackArrayOfPointers_198 [37];
  uint32_t stackUnsignedValue_104;
  uint32_t stackArray_100 [64];

  (**(CodePointer **)(&globalData_00a9ace0 + (globalData_00548694 & 0xffff) * 4))(parameter1,parameter2);
  if ((*(int32_t *)(parameter1 + 0x148) != 0) &&
     (pointerValue1 = *(int32_t **)(*(int32_t *)(parameter1 + 0x148) + 8), *pointerValue1 != 0)) {
    while (pointerValue1 != (int32_t *)0x0) {
      unsignedPointer3 = parameter2;
      unsignedPointerPointer4 = stackArrayOfPointers_198;
      for (integerValue2 = 0x26; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointerPointer4 = (uint32_t *)*unsignedPointer3;
        unsignedPointer3 = unsignedPointer3 + 1;
        unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
      }
      stackArrayOfPointers_198[2] = stackArray_100;
      stackUnsignedValue_104 = 1;
      integerValue2 = parameter2[1];
      if (0 < integerValue2) {
        unsignedPointer3 = stackArray_100;
        for (; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *unsignedPointer3 = 0;
          unsignedPointer3 = unsignedPointer3 + 1;
        }
      }
      (**(CodePointer **)(&globalData_00a9ace0 + (uint32_t)*(uint16_t *)(pointerValue1 + 7) * 4))(pointerValue1,stackArrayOfPointers_198);
      integerValue2 = 0;
      if (0 < (int32_t)parameter2[1]) {
        do {
          if ((*(int32_t *)(parameter2[2] + integerValue2 * 4) != 0) && (stackArrayOfPointers_198[2][integerValue2] == 0)) {
            *(uint32_t *)(parameter2[2] + integerValue2 * 4) = 0;
          }
          integerValue2 = integerValue2 + 1;
        } while (integerValue2 < (int32_t)parameter2[1]);
      }
      pointerValue1 = (int32_t *)*pointerValue1;
      if (pointerValue1 == (int32_t *)0x0) {
        return;
      }
      if (*pointerValue1 == 0) {
        return;
      }
    }
  }
  return;
}
