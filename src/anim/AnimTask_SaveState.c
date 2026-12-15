/*
 * Project I.G.I. (2000) - decompiled function 004F3D30
 *
 * Name      : AnimTask_SaveState
 * Module    : anim
 * Signature : void AnimTask_SaveState(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_SaveState(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t **unsignedPointerPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *stackArrayOfPointers_14 [5];

  integerValue1 = Task_FindById(*(uint32_t *)(parameter1 + 0x2014c));
  unsignedPointer6 = (uint32_t *)*parameter2;
  unsignedPointerPointer5 = stackArrayOfPointers_14;
  for (integerValue3 = 5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointerPointer5 = (uint32_t *)*parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
  }
  stackArrayOfPointers_14[0] = unsignedPointer6 + 0x3a;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x6c);
  for (integerValue3 = 0x3a; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  if (integerValue1 != 0) {
    unsignedValue2 = Vehicle_GetSaveEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                (integerValue1,stackArrayOfPointers_14);
    }
  }
  return;
}
