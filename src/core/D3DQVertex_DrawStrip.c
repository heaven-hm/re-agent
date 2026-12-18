/*
 * Project I.G.I. (2000) - decompiled function 0050D7E0
 *
 * Name      : D3DQVertex_DrawStrip
 * Module    : core
 * Signature : void D3DQVertex_DrawStrip(StripNode * stripNode)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_DrawStrip(StripNode * stripNode)
{
  int32_t num = (int32_t)igi_guest_addr((const void *)(stripNode));
  int32_t index;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t uintValue7;
  int32_t intValue8;
  uint32_t * stackUintPtr_c;
  uint32_t stackUint_8;
  int32_t stackInt_4;

  intValue2 = num;
  stackUint_8 = *(uint32_t *)(num + 0x14);
  stackInt_4 = *(int32_t *)(num + 0xc);
  uintPtr4 = *(uint32_t **)(num + 0x24);
  if ((((globalData_00a7da00 & 0x8000003c) == 0) != ((stackUint_8 & 0x8000003c) == 0)) ||
     (((globalData_00a7da00 ^ stackUint_8) & 0x60000) != 0)) {
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  }
  if (((globalData_00a7da00 ^ stackUint_8) & 0x8000003c) != 0) {
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  }
  if (((globalData_00a7da04 == 0) != (stackInt_4 == 0)) || (((globalData_00a7da00 ^ stackUint_8) & 0x1400000) != 0)) {
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  }
  globalData_00a7da00 = stackUint_8;
  globalData_00a7da04 = stackInt_4;
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00a7ced8) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_00a7ced8;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00a7ced8 * 4))(&stackUint_8);
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_00a7d9f8) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_00a7d9f8;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_00a7d9f8 * 4))(&stackUint_8);
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00a7d9f4) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_00a7d9f4;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00a7d9f4 * 4))(&stackUint_8);
  }
  if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
    *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
    (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))(&stackUint_8);
  }
  if (stackInt_4 != 0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
              (globalData_005ca114,0,*(uint32_t *)(*(int32_t *)(intValue2 + 0xc) + 0x20));
  }
  index = *(int32_t *)(intValue2 + 0x1c);
  if (*(int32_t *)(intValue2 + 0x20) == 0) {
    if (index < 3) {
      if (globalData_00bcad04 < globalData_00bcad08 + 4) {
        intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&num,0);
        globalData_00bcad08 = 4;
        intValue8 = 0;
      }
      else {
        intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x20);
        stackUintPtr_c = stackUintPtr_c + globalData_00bcad08 * 7;
        intValue8 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 4;
      }
      if (intValue2 != 0) {
        return;
      }
      if (stackUintPtr_c == (uint32_t *)0x0) {
        return;
      }
      uintPtr5 = uintPtr4;
      uintPtr6 = stackUintPtr_c;
      for (intValue2 = 7; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        uintPtr6 = uintPtr6 + 1;
      }
      uintPtr5 = uintPtr4 + 7;
      uintPtr6 = stackUintPtr_c + 0x15;
      for (intValue2 = 7; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        uintPtr6 = uintPtr6 + 1;
      }
      uintPtr5 = uintPtr4;
      uintPtr6 = stackUintPtr_c + 7;
      for (intValue2 = 7; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        uintPtr6 = uintPtr6 + 1;
      }
      stackUintPtr_c[7] = uintPtr4[7];
      stackUintPtr_c[0xc] = uintPtr4[0xc];
      uintPtr5 = uintPtr4;
      uintPtr6 = stackUintPtr_c + 0xe;
      for (intValue2 = 7; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        uintPtr6 = uintPtr6 + 1;
      }
      stackUintPtr_c[0xf] = uintPtr4[8];
      stackUintPtr_c[0x14] = uintPtr4[0xd];
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))(globalData_00bcad00);
      uintValue7 = 4;
      intValue2 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
    }
    else {
      intValue8 = 0;
      if (globalData_00bcad04 < index + globalData_00bcad08) {
        index = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&num,0);
        globalData_00bcad08 = *(int32_t *)(intValue2 + 0x1c);
        if (index != 0) {
          return;
        }
      }
      else {
        index = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x20);
        stackUintPtr_c = stackUintPtr_c + globalData_00bcad08 * 7;
        globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(intValue2 + 0x1c);
        if (index != 0) {
          return;
        }
      }
      if (stackUintPtr_c == (uint32_t *)0x0) {
        return;
      }
      for (uintValue3 = (uint32_t)(*(int32_t *)(intValue2 + 0x1c) * 0x1c) >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *stackUintPtr_c = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        stackUintPtr_c = stackUintPtr_c + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)stackUintPtr_c = *(uint8_t *)uintPtr4;
        uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
        stackUintPtr_c = (uint32_t *)((int32_t)stackUintPtr_c + 1);
      }
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))(globalData_00bcad00);
      uintValue7 = *(uint32_t *)(intValue2 + 0x1c);
      intValue2 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
    }
    (**(CodePointer **)(intValue2 + 0x7c))(globalData_005ca114,5,globalData_00bcad00,intValue8,uintValue7,0);
  }
  else {
    uintValue7 = 0;
    if (globalData_00bcad04 < index + globalData_00bcad08) {
      index = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&num,0);
      globalData_00bcad08 = *(int32_t *)(intValue2 + 0x1c);
      if (index != 0) {
        return;
      }
    }
    else {
      index = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x20);
      stackUintPtr_c = stackUintPtr_c + globalData_00bcad08 * 7;
      globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(intValue2 + 0x1c);
      if (index != 0) {
        return;
      }
    }
    if (stackUintPtr_c != (uint32_t *)0x0) {
      for (uintValue3 = (uint32_t)(*(int32_t *)(intValue2 + 0x1c) * 0x1c) >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *stackUintPtr_c = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        stackUintPtr_c = stackUintPtr_c + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)stackUintPtr_c = *(uint8_t *)uintPtr4;
        uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
        stackUintPtr_c = (uint32_t *)((int32_t)stackUintPtr_c + 1);
      }
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))(globalData_00bcad00);
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))
                (globalData_005ca114,3,globalData_00bcad00,uintValue7,*(uint32_t *)(intValue2 + 0x1c),0);
      return;
    }
  }
  return;

}
