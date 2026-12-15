/*
 * Project I.G.I. (2000) - decompiled function 00490680
 *
 * Name      : Movie_OpenFile
 * Module    : movie
 * Signature : uint32_t Movie_OpenFile(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_OpenFile(int32_t parameter1,uint32_t parameter2)
{
  bool byteValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  int32_t aiStack_4bc [2];
  uint32_t *stackUnsignedPointer_4b4;
  uint8_t *stackUnsignedPointer_4b0;
  uint32_t stackUnsignedValue_4ac;
  int32_t stackIntegerValue_4a8;
  uint8_t localValue_400 [1024];

  stackUnsignedPointer_4b0 = localValue_400;
  byteValue1 = false;
  stackIntegerValue_4a8 = 0;
  stackUnsignedValue_4ac = parameter2;
  stackUnsignedPointer_4b4 = (uint32_t *)0x4906a2;
  QFile_AliasResolve();
  stackUnsignedPointer_4b0 = localValue_400;
  stackIntegerValue_4a8 = 0;
  stackUnsignedValue_4ac = 0x20;
  stackUnsignedPointer_4b4 = (uint32_t *)0x4906bf;
  stackUnsignedPointer_4b0 = (uint8_t *)Path_SkipDevice();
  aiStack_4bc[1] = 0x4906c9;
  stackUnsignedPointer_4b4 = (uint32_t *)(parameter1 + 0x2c);
  unsignedValue2 = Unresolved_004AF794();
  if (unsignedValue2 != 0) {
    return unsignedValue2 & 0xffffff00;
  }
  aiStack_4bc[0] = parameter1 + 0x30;
  aiStack_4bc[1] = 0x6c;
  integerValue3 = Unresolved_004AF78E(*(uint32_t *)(parameter1 + 0x2c));
  if (integerValue3 != 0) {
    unsignedValue2 = Display_CreateSurface(&globalData_005c8e48);
    return unsignedValue2 & 0xffffff00;
  }
  unsignedValue2 = 0;
  if (*(int32_t *)(parameter1 + 0x3c) != 0) {
    do {
      stackUnsignedPointer_4b0 = (uint8_t *)0x0;
      Unresolved_004AF788(*(uint32_t *)(parameter1 + 0x2c),&stackUnsignedPointer_4b0,0,unsignedValue2);
      if (stackUnsignedPointer_4b0 != (uint8_t *)0x0) {
        integerValue3 = Unresolved_004AF782(stackUnsignedPointer_4b0,&stackIntegerValue_4a8,0x8c);
        if (integerValue3 == 0) {
          if (stackIntegerValue_4a8 == 0x73646976) {
            pointerValue4 = &stackIntegerValue_4a8;
            pointerValue5 = (int32_t *)(parameter1 + 0xa0);
            for (integerValue3 = 0x23; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *pointerValue5 = *pointerValue4;
              pointerValue4 = pointerValue4 + 1;
              pointerValue5 = pointerValue5 + 1;
            }
            *(uint8_t **)(parameter1 + 0x9c) = stackUnsignedPointer_4b0;
            byteValue1 = true;
          }
          else {
            Unresolved_004AF76A(stackUnsignedPointer_4b0);
          }
        }
      }
      unsignedValue2 = unsignedValue2 + 1;
    } while (unsignedValue2 < *(uint32_t *)(parameter1 + 0x3c));
    if (byteValue1) {
      *(uint32_t *)(parameter1 + 0x1c) = 0xffffffff;
      *(uint32_t *)(parameter1 + 0x20) = 0xffffffff;
      *(uint32_t *)(parameter1 + 0xc) =
           (uint32_t)(*(int32_t *)(parameter1 + 0xc0) * 1000) /
           (*(uint32_t *)(parameter1 + 0xb8) / *(uint32_t *)(parameter1 + 0xb4));
      Sound_SetUpdateRate(0x3c);
      Unresolved_004AF77C(*(uint32_t *)(parameter1 + 0x9c),0,0,&stackUnsignedValue_4ac);
      if (aiStack_4bc[0] != 0x28) {
        unsignedValue2 = Display_CreateSurface(&globalData_005c8e48);
        return unsignedValue2 & 0xffffff00;
      }
      integerValue3 = Unresolved_004AF77C(*(uint32_t *)(parameter1 + 0x9c),0,parameter1 + 300,aiStack_4bc);
      if (integerValue3 == 0) {
        return 1;
      }
      unsignedValue2 = Display_CreateSurface(&globalData_005c8e48);
      return unsignedValue2 & 0xffffff00;
    }
  }
  unsignedValue2 = Display_CreateSurface(&globalData_005c8e48);
  return unsignedValue2 & 0xffffff00;
}
