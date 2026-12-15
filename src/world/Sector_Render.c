/*
 * Project I.G.I. (2000) - decompiled function 004DD1C0
 *
 * Name      : Sector_Render
 * Module    : world
 * Signature : void Sector_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Render(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t *pointerValue5;
  uint32_t *unsignedPointer6;
  int32_t stackIntegerValue_54;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;
  uint32_t stackUnsignedValue_48;
  uint32_t stackUnsignedValue_44;
  uint32_t stackArray_40 [6];
  uint32_t stackArray_28 [10];

  stackUnsignedValue_50 = globalData_00a5e35c;
  stackIntegerValue_54 = parameter1;
  stackUnsignedValue_4c = globalData_00a5e334;
  stackUnsignedValue_48 = globalData_00a5e330;
  stackUnsignedValue_44 = globalData_00a5e310;
  integerValue1 = Mesh3D_GetDrawRigidMethod();
  (*(CodePointer *)(&globalData_00a94e84)[integerValue1])(&stackIntegerValue_54);
  integerValue1 = *(int32_t *)(parameter1 + 0xe8);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer6 = stackArray_40;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer6 = stackArray_28;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  pointerValue5 = *(int32_t **)(integerValue1 + 8);
  if ((*pointerValue5 != 0) && (pointerValue5 != (int32_t *)0x0)) {
    while( true ) {
      unsignedValue2 = RigidDynCubeObj_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue5 + 7)])
                (pointerValue5,stackArray_40);
      pointerValue5 = (int32_t *)*pointerValue5;
      if (pointerValue5 == (int32_t *)0x0) break;
      if ((*pointerValue5 == 0) || (pointerValue5 == (int32_t *)0x0)) break;
    }
  }
  pointerValue5 = *(int32_t **)(parameter1 + 8);
  if (*pointerValue5 != 0) {
    while (pointerValue5 != (int32_t *)0x0) {
      unsignedValue2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue5 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(pointerValue5 + 7)])
                  (pointerValue5,stackArray_40);
      }
      pointerValue5 = (int32_t *)*pointerValue5;
      if ((pointerValue5 == (int32_t *)0x0) || (*pointerValue5 == 0)) break;
    }
  }
  integerValue1 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x138)) {
    do {
      integerValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x134) + integerValue1 * 4) * *(int32_t *)(parameter1 + 0x140) +
                      *(int32_t *)(parameter1 + 0x130));
      if (*(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c) * 4))(integerValue3,0);
      }
      integerValue1 = integerValue1 + 1;
    } while (integerValue1 < *(int32_t *)(parameter1 + 0x138));
  }
  return;
}
