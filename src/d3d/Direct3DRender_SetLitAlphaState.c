/*
 * Project I.G.I. (2000) - decompiled function 0049DB20
 *
 * Name      : Direct3DRender_SetLitAlphaState
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_SetLitAlphaState(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_SetLitAlphaState(void)
{
  float * fPtr1;
  int32_t iVal2;
  uint32_t unaffESI;
  int32_t iVal3;
  uint32_t unaffEDI;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  uint64_t uVal9;
  uint32_t stackArr_ac [4];
  uint32_t stackU_9c;
  uint32_t stackU_98;
  uint32_t stackU_94;
  float afStack_68 [16];
  float stackF_28;
  float stackF_24;
  float stackF_20;

  uVal9 = ((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
  iVal3 = 0;
  fPtr1 = afStack_68;
  for (iVal2 = 0x1a; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr1 = 0.0;
    fPtr1 = fPtr1 + 1;
  }
  if (0 < globalData_00b041e8) {
    do {
      fPtr1 = (float *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00b041e4 + iVal3 * 4) * globalData_00b041f0 + globalData_00b041e0));
      afStack_68[0] = 4.2039e-45;
      afStack_68[1] = globalData_00bcabec * fPtr1[3];
      afStack_68[2] = globalData_00bcabec * fPtr1[4];
      afStack_68[3] = globalData_00bcabec * fPtr1[5];
      stackF_28 = -*fPtr1;
      stackF_24 = -fPtr1[1];
      stackF_20 = -fPtr1[2];
      (**(CodePointer **)(*globalData_005ca114 + 0x48))(globalData_005ca114,iVal3,afStack_68,uVal9);
      (**(CodePointer **)(*globalData_005ca114 + 0xb0))(globalData_005ca114,iVal3,1);
      iVal3 = iVal3 + 1;
    } while (iVal3 < globalData_00b041e8);
  }
  uPtr8 = stackArr_ac;
  uPtr4 = stackArr_ac;
  for (iVal2 = 0x11; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
  }
  stackArr_ac[0] = 0x3f800000;
  stackArr_ac[1] = 0x3f800000;
  stackArr_ac[2] = 0x3f800000;
  stackU_9c = 0x3f800000;
  stackU_98 = 0x3f800000;
  stackU_94 = 0x3f800000;
  (**(CodePointer **)(*globalData_005ca114 + 0x40))(globalData_005ca114,uPtr8);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))
            (globalData_005ca114,0x22,
             (int32_t)(int64_t)ROUND(globalData_00b818f4 * 255.0) +
             ((int32_t)(int64_t)ROUND(globalData_00b818ec * -255.0) * 0x100 +
             (int32_t)(int64_t)ROUND(globalData_00b818f0 * -255.0)) * -0x100);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x26,uPtr8);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x23,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8c,3);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
  uVal7 = 3;
  uVal6 = 0x2f;
  ptrVal5 = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1d,0,ptrVal5,uVal6,uVal7);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))
            (globalData_005ca114,0x8b,
             ((int32_t)(int64_t)ROUND(globalData_00b818ac * 255.0) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b0 * 255.0)) << 8 |
             (uint32_t)(int64_t)ROUND(globalData_00b818b4 * 255.0));
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x16,3);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x89,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8d,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xf,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x18,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x19,5);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,4);
  return;
}
