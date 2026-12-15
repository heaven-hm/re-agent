/*
 * Project I.G.I. (2000) - decompiled function 0049A6E0
 *
 * Name      : PolyList_SetLightsCB
 * Module    : render
 * Signature : void PolyList_SetLightsCB(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_SetLightsCB(void)
{
  float *floatPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  uint32_t stackArray_ac [4];
  uint32_t stackUnsignedValue_9c;
  uint32_t stackUnsignedValue_98;
  uint32_t stackUnsignedValue_94;
  float afStack_68 [16];
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;

  integerValue3 = 0;
  floatPointer1 = afStack_68;
  for (integerValue2 = 0x1a; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer1 = 0.0;
    floatPointer1 = floatPointer1 + 1;
  }
  if (0 < globalData_00b041e8) {
    do {
      afStack_68[0] = 4.2039e-45;
      integerValue2 = *(int32_t *)(globalData_00b041e4 + integerValue3 * 4) * globalData_00b041f0;
      afStack_68[1] = globalData_00bcabec * *(float *)(integerValue2 + 0xc + globalData_00b041e0);
      afStack_68[2] = globalData_00bcabec * *(float *)(integerValue2 + 0x10 + globalData_00b041e0);
      floatPointer1 = (float *)(integerValue2 + globalData_00b041e0);
      afStack_68[3] = globalData_00bcabec * floatPointer1[5];
      stackFloatValue_28 = -*floatPointer1;
      stackFloatValue_24 = -floatPointer1[1];
      stackFloatValue_20 = -floatPointer1[2];
      (**(CodePointer **)(*globalData_005ca114 + 0x48))(globalData_005ca114,integerValue3,afStack_68);
      (**(CodePointer **)(*globalData_005ca114 + 0xb0))(globalData_005ca114,integerValue3,1);
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < globalData_00b041e8);
  }
  unsignedPointer4 = stackArray_ac;
  for (integerValue2 = 0x11; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer4 = stackArray_ac;
  stackArray_ac[0] = 0x3f800000;
  stackArray_ac[1] = 0x3f800000;
  stackArray_ac[2] = 0x3f800000;
  stackUnsignedValue_9c = 0x3f800000;
  stackUnsignedValue_98 = 0x3f800000;
  stackUnsignedValue_94 = 0x3f800000;
  pointerValue7 = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x40))();
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x88,1,pointerValue7,unsignedPointer4);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))
            (globalData_005ca114,0x22,
             (int32_t)(int64_t)ROUND(globalData_00b818f4 * 255.0) +
             ((int32_t)(int64_t)ROUND(globalData_00b818ec * -255.0) * 0x100 +
             (int32_t)(int64_t)ROUND(globalData_00b818f0 * -255.0)) * -0x100);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x26,globalData_00b46d04);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x23,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8c,3);
  unsignedValue5 = 0x1c;
  unsignedValue6 = globalData_005470b4;
  pointerValue7 = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1d,0,pointerValue7,unsignedValue5,unsignedValue6);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))
            (globalData_005ca114,0x8b,
             ((int32_t)(int64_t)ROUND(globalData_00b818ac * 255.0) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b0 * 255.0)) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b4 * 255.0));
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x16,2);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8d,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xf,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x18,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x19,5);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,4);
  return;
}
