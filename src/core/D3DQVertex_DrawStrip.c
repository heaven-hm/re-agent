/*
 * Project I.G.I. (2000) - decompiled function 0050D7E0
 *
 * Name      : D3DQVertex_DrawStrip
 * Module    : core
 * Signature : uint32_t D3DQVertex_DrawStrip(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_DrawStrip(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * stackUPtr_c;
  uint32_t stackU_8;
  int32_t stackI_4;

  iVal2 = arg1;
  stackU_8 = *(uint32_t *)(arg1 + 0x14);
  stackI_4 = *(int32_t *)(arg1 + 0xc);
  uPtr4 = *(uint32_t **)(arg1 + 0x24);
  if ((((globalData_00a7da00 & 0x8000003c) == 0) != ((stackU_8 & 0x8000003c) == 0)) ||
     (((globalData_00a7da00 ^ stackU_8) & 0x60000) != 0)) {
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  }
  if (((globalData_00a7da00 ^ stackU_8) & 0x8000003c) != 0) {
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  }
  if (((globalData_00a7da04 == 0) != (stackI_4 == 0)) || (((globalData_00a7da00 ^ stackU_8) & 0x1400000) != 0)) {
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  }
  globalData_00a7da00 = stackU_8;
  globalData_00a7da04 = stackI_4;
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00a7ced8) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_00a7ced8;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00a7ced8 * 4))(&stackU_8);
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_00a7d9f8) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_00a7d9f8;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_00a7d9f8 * 4))(&stackU_8);
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00a7d9f4) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_00a7d9f4;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00a7d9f4 * 4))(&stackU_8);
  }
  if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
    *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
    (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))(&stackU_8);
  }
  if (stackI_4 != 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,*(uint32_t *)(*(int32_t *)(iVal2 + 0xc) + 0x20));
  }
  iVal1 = *(int32_t *)(iVal2 + 0x1c);
  if (*(int32_t *)(iVal2 + 0x20) == 0) {
    if (iVal1 < 3) {
      if (globalData_00bcad04 < globalData_00bcad08 + 4) {
        iVal2 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&arg1,0);
        globalData_00bcad08 = 4;
        iVal8 = 0;
      }
      else {
        iVal2 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
        stackUPtr_c = stackUPtr_c + globalData_00bcad08 * 7;
        iVal8 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 4;
      }
      if (iVal2 != 0) {
        return;
      }
      if (stackUPtr_c == (uint32_t *)0x0) {
        return;
      }
      uPtr5 = uPtr4;
      uPtr6 = stackUPtr_c;
      for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        uPtr6 = uPtr6 + 1;
      }
      uPtr5 = uPtr4 + 7;
      uPtr6 = stackUPtr_c + 0x15;
      for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        uPtr6 = uPtr6 + 1;
      }
      uPtr5 = uPtr4;
      uPtr6 = stackUPtr_c + 7;
      for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        uPtr6 = uPtr6 + 1;
      }
      stackUPtr_c[7] = uPtr4[7];
      stackUPtr_c[0xc] = uPtr4[0xc];
      uPtr5 = uPtr4;
      uPtr6 = stackUPtr_c + 0xe;
      for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        uPtr6 = uPtr6 + 1;
      }
      stackUPtr_c[0xf] = uPtr4[8];
      stackUPtr_c[0x14] = uPtr4[0xd];
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      uVal7 = 4;
      iVal2 = *globalData_005ca114;
    }
    else {
      iVal8 = 0;
      if (globalData_00bcad04 < iVal1 + globalData_00bcad08) {
        iVal1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&arg1,0);
        globalData_00bcad08 = *(int32_t *)(iVal2 + 0x1c);
        if (iVal1 != 0) {
          return;
        }
      }
      else {
        iVal1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
        stackUPtr_c = stackUPtr_c + globalData_00bcad08 * 7;
        globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(iVal2 + 0x1c);
        if (iVal1 != 0) {
          return;
        }
      }
      if (stackUPtr_c == (uint32_t *)0x0) {
        return;
      }
      for (uVal3 = (uint32_t)(*(int32_t *)(iVal2 + 0x1c) * 0x1c) >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
        *stackUPtr_c = *uPtr4;
        uPtr4 = uPtr4 + 1;
        stackUPtr_c = stackUPtr_c + 1;
      }
      for (iVal1 = 0; iVal1 != 0; iVal1 = iVal1 + -1) {
        *(uint8_t *)stackUPtr_c = *(uint8_t *)uPtr4;
        uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
        stackUPtr_c = (uint32_t *)((int32_t)stackUPtr_c + 1);
      }
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      uVal7 = *(uint32_t *)(iVal2 + 0x1c);
      iVal2 = *globalData_005ca114;
    }
    (**(CodePointer **)(iVal2 + 0x7c))(globalData_005ca114,5,globalData_00bcad00,iVal8,uVal7,0);
  }
  else {
    uVal7 = 0;
    if (globalData_00bcad04 < iVal1 + globalData_00bcad08) {
      iVal1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&arg1,0);
      globalData_00bcad08 = *(int32_t *)(iVal2 + 0x1c);
      if (iVal1 != 0) {
        return;
      }
    }
    else {
      iVal1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
      stackUPtr_c = stackUPtr_c + globalData_00bcad08 * 7;
      globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(iVal2 + 0x1c);
      if (iVal1 != 0) {
        return;
      }
    }
    if (stackUPtr_c != (uint32_t *)0x0) {
      for (uVal3 = (uint32_t)(*(int32_t *)(iVal2 + 0x1c) * 0x1c) >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
        *stackUPtr_c = *uPtr4;
        uPtr4 = uPtr4 + 1;
        stackUPtr_c = stackUPtr_c + 1;
      }
      for (iVal1 = 0; iVal1 != 0; iVal1 = iVal1 + -1) {
        *(uint8_t *)stackUPtr_c = *(uint8_t *)uPtr4;
        uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
        stackUPtr_c = (uint32_t *)((int32_t)stackUPtr_c + 1);
      }
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      (**(CodePointer **)(*globalData_005ca114 + 0x7c))
                (globalData_005ca114,3,globalData_00bcad00,uVal7,*(uint32_t *)(iVal2 + 0x1c),0);
      return;
    }
  }
  return;
}
