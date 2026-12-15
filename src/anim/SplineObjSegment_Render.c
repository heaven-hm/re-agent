/*
 * Project I.G.I. (2000) - decompiled function 004E4290
 *
 * Name      : SplineObjSegment_Render
 * Module    : anim
 * Signature : void SplineObjSegment_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Render(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  int32_t stackIntegerValue_54;
  uint32_t stackUnsignedValue_50;
  uint8_t stackArray_4c [4];
  uint8_t stackArray_48 [4];
  uint8_t stackArray_44 [4];
  uint32_t stackArray_40 [6];
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackIntegerValue_54 = parameter1;
  stackUnsignedValue_50 = Light_GetActive(stackArray_4c);
  Haze_GetVisible(stackArray_48,stackArray_44);
  integerValue2 = Mesh3D_GetDrawSplineMethod();
  (*(CodePointer *)(&globalData_00a94e84)[integerValue2])(&stackIntegerValue_54);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer6 = stackArray_40;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  stackUnsignedValue_28 = 0x3f800000;
  stackUnsignedValue_24 = 0;
  stackUnsignedValue_20 = 0;
  stackUnsignedValue_1c = 0;
  stackUnsignedValue_18 = 0x3f800000;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0x3f800000;
  stackUnsignedValue_4 = 0;
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue3 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])
                  (unsignedPointer5,stackArray_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
