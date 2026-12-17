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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_SetLightsCB(void)
{
  float * floatPtr1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  uint32_t stackBytes_ac [4];
  uint32_t stackUint_9c;
  uint32_t stackUint_98;
  uint32_t stackUint_94;
  float afStack_68 [16];
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;

  intValue3 = 0;
  floatPtr1 = afStack_68;
  for (intValue2 = 0x1a; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr1 = 0.0;
    floatPtr1 = floatPtr1 + 1;
  }
  if (0 < globalData_00b041e8) {
    do {
      afStack_68[0] = 4.2039e-45;
      intValue2 = *(int32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (intValue3 * 4))))) * globalData_00b041f0;
      afStack_68[1] = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)((intValue2 + 0xc + globalData_00b041e0));
      afStack_68[2] = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)((intValue2 + 0x10 + globalData_00b041e0));
      floatPtr1 = (float *)(uintptr_t)(int64_t)((intValue2 + globalData_00b041e0));
      afStack_68[3] = globalData_00bcabec * floatPtr1[5];
      stackFloat_28 = -*floatPtr1;
      stackFloat_24 = -floatPtr1[1];
      stackFloat_20 = -floatPtr1[2];
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x48))(globalData_005ca114,intValue3,afStack_68);
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0xb0))(globalData_005ca114,intValue3,1);
      intValue3 = intValue3 + 1;
    } while (intValue3 < globalData_00b041e8);
  }
  uintPtr4 = stackBytes_ac;
  for (intValue2 = 0x11; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr4 = stackBytes_ac;
  stackBytes_ac[0] = 0x3f800000;
  stackBytes_ac[1] = 0x3f800000;
  stackBytes_ac[2] = 0x3f800000;
  stackUint_9c = 0x3f800000;
  stackUint_98 = 0x3f800000;
  stackUint_94 = 0x3f800000;
  ptrVal7 = globalData_005ca114;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x40))();
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x88,1,ptrVal7,uintPtr4);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))
            (globalData_005ca114,0x22,
             (int32_t)(int64_t)ROUND(globalData_00b818f4 * 255.0) +
             ((int32_t)(int64_t)ROUND(globalData_00b818ec * -255.0) * 0x100 +
             (int32_t)(int64_t)ROUND(globalData_00b818f0 * -255.0)) * -0x100);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x26,globalData_00b46d04);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x23,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x8c,3);
  uintValue5 = 0x1c;
  uintValue6 = globalData_005470b4;
  ptrVal7 = globalData_005ca114;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1d,0,ptrVal7,uintValue5,uintValue6);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))
            (globalData_005ca114,0x8b,
             ((int32_t)(int64_t)ROUND(globalData_00b818ac * 255.0) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b0 * 255.0)) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b4 * 255.0));
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1b,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x16,2);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x8d,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xf,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x18,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x19,5);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xe,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x17,4);
  return;

}
