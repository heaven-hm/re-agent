/*
 * Project I.G.I. (2000) - decompiled function 00477B10
 *
 * Name      : GunMovingPart_RenderHandler
 * Module    : weapon
 * Signature : void GunMovingPart_RenderHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunMovingPart_RenderHandler(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint32_t stackArray_40 [6];
  uint32_t stackArray_28 [10];

  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x20);
  integerValue1 = Viewport_GetCurrentCamera();
  if (*(int32_t *)(integerValue1 + 0x5c) != 0) {
    unsignedValue2 = Gun_GetEvent4();
    integerValue3 = *(int32_t *)(integerValue3 + 0x14);
    if ((&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] != 0) {
      unsignedValue2 = Gun_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
                (integerValue3,stackArray_40);
      unsignedPointer4 = stackArray_40;
      unsignedPointer5 = (uint32_t *)(parameter1 + 0x20);
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
      unsignedPointer4 = stackArray_28;
      unsignedPointer5 = (uint32_t *)(parameter1 + 0x70);
      for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
    }
    unsignedValue2 = RigidDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue2 & 0xffff) * 4))(parameter1,0);
  }
  return;
}
