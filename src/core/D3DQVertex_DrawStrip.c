/*
 * Project I.G.I. (2000) - decompiled function 0050D7E0
 *
 * Name      : D3DQVertex_DrawStrip
 * Module    : core
 * Signature : void D3DQVertex_DrawStrip(int32_t parameter1)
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

void D3DQVertex_DrawStrip(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *stackUnsignedPointer_c;
  uint32_t stackUnsignedValue_8;
  int32_t stackIntegerValue_4;

  integerValue2 = parameter1;
  stackUnsignedValue_8 = *(uint32_t *)(parameter1 + 0x14);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0xc);
  unsignedPointer4 = *(uint32_t **)(parameter1 + 0x24);
  if ((((globalData_00a7da00 & 0x8000003c) == 0) != ((stackUnsignedValue_8 & 0x8000003c) == 0)) ||
     (((globalData_00a7da00 ^ stackUnsignedValue_8) & 0x60000) != 0)) {
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  }
  if (((globalData_00a7da00 ^ stackUnsignedValue_8) & 0x8000003c) != 0) {
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  }
  if (((globalData_00a7da04 == 0) != (stackIntegerValue_4 == 0)) || (((globalData_00a7da00 ^ stackUnsignedValue_8) & 0x1400000) != 0)) {
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
  }
  globalData_00a7da00 = stackUnsignedValue_8;
  globalData_00a7da04 = stackIntegerValue_4;
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00a7ced8) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_00a7ced8;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00a7ced8 * 4))(&stackUnsignedValue_8);
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_00a7d9f8) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_00a7d9f8;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_00a7d9f8 * 4))(&stackUnsignedValue_8);
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00a7d9f4) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_00a7d9f4;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00a7d9f4 * 4))(&stackUnsignedValue_8);
  }
  if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
    *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
    (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))(&stackUnsignedValue_8);
  }
  if (stackIntegerValue_4 != 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,*(uint32_t *)(*(int32_t *)(integerValue2 + 0xc) + 0x20));
  }
  integerValue1 = *(int32_t *)(integerValue2 + 0x1c);
  if (*(int32_t *)(integerValue2 + 0x20) == 0) {
    if (integerValue1 < 3) {
      if (globalData_00bcad04 < globalData_00bcad08 + 4) {
        integerValue2 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&parameter1,0);
        globalData_00bcad08 = 4;
        integerValue8 = 0;
      }
      else {
        integerValue2 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
        stackUnsignedPointer_c = stackUnsignedPointer_c + globalData_00bcad08 * 7;
        integerValue8 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 4;
      }
      if (integerValue2 != 0) {
        return;
      }
      if (stackUnsignedPointer_c == (uint32_t *)0x0) {
        return;
      }
      unsignedPointer5 = unsignedPointer4;
      unsignedPointer6 = stackUnsignedPointer_c;
      for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      unsignedPointer5 = unsignedPointer4 + 7;
      unsignedPointer6 = stackUnsignedPointer_c + 0x15;
      for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      unsignedPointer5 = unsignedPointer4;
      unsignedPointer6 = stackUnsignedPointer_c + 7;
      for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      stackUnsignedPointer_c[7] = unsignedPointer4[7];
      stackUnsignedPointer_c[0xc] = unsignedPointer4[0xc];
      unsignedPointer5 = unsignedPointer4;
      unsignedPointer6 = stackUnsignedPointer_c + 0xe;
      for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      stackUnsignedPointer_c[0xf] = unsignedPointer4[8];
      stackUnsignedPointer_c[0x14] = unsignedPointer4[0xd];
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      unsignedValue7 = 4;
      integerValue2 = *globalData_005ca114;
    }
    else {
      integerValue8 = 0;
      if (globalData_00bcad04 < integerValue1 + globalData_00bcad08) {
        integerValue1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&parameter1,0);
        globalData_00bcad08 = *(int32_t *)(integerValue2 + 0x1c);
        if (integerValue1 != 0) {
          return;
        }
      }
      else {
        integerValue1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
        stackUnsignedPointer_c = stackUnsignedPointer_c + globalData_00bcad08 * 7;
        globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(integerValue2 + 0x1c);
        if (integerValue1 != 0) {
          return;
        }
      }
      if (stackUnsignedPointer_c == (uint32_t *)0x0) {
        return;
      }
      for (unsignedValue3 = (uint32_t)(*(int32_t *)(integerValue2 + 0x1c) * 0x1c) >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *stackUnsignedPointer_c = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        stackUnsignedPointer_c = stackUnsignedPointer_c + 1;
      }
      for (integerValue1 = 0; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
        *(uint8_t *)stackUnsignedPointer_c = *(uint8_t *)unsignedPointer4;
        unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
        stackUnsignedPointer_c = (uint32_t *)((int32_t)stackUnsignedPointer_c + 1);
      }
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      unsignedValue7 = *(uint32_t *)(integerValue2 + 0x1c);
      integerValue2 = *globalData_005ca114;
    }
    (**(CodePointer **)(integerValue2 + 0x7c))(globalData_005ca114,5,globalData_00bcad00,integerValue8,unsignedValue7,0);
  }
  else {
    unsignedValue7 = 0;
    if (globalData_00bcad04 < integerValue1 + globalData_00bcad08) {
      integerValue1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&parameter1,0);
      globalData_00bcad08 = *(int32_t *)(integerValue2 + 0x1c);
      if (integerValue1 != 0) {
        return;
      }
    }
    else {
      integerValue1 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x20);
      stackUnsignedPointer_c = stackUnsignedPointer_c + globalData_00bcad08 * 7;
      globalData_00bcad08 = globalData_00bcad08 + *(int32_t *)(integerValue2 + 0x1c);
      if (integerValue1 != 0) {
        return;
      }
    }
    if (stackUnsignedPointer_c != (uint32_t *)0x0) {
      for (unsignedValue3 = (uint32_t)(*(int32_t *)(integerValue2 + 0x1c) * 0x1c) >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *stackUnsignedPointer_c = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        stackUnsignedPointer_c = stackUnsignedPointer_c + 1;
      }
      for (integerValue1 = 0; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
        *(uint8_t *)stackUnsignedPointer_c = *(uint8_t *)unsignedPointer4;
        unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
        stackUnsignedPointer_c = (uint32_t *)((int32_t)stackUnsignedPointer_c + 1);
      }
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
      (**(CodePointer **)(*globalData_005ca114 + 0x7c))
                (globalData_005ca114,3,globalData_00bcad00,unsignedValue7,*(uint32_t *)(integerValue2 + 0x1c),0);
      return;
    }
  }
  return;
}
