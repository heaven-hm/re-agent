/*
 * Project I.G.I. (2000) - decompiled function 004C1600
 *
 * Name      : QvmDis_OpCall
 * Module    : qtask
 * Signature : void QvmDis_OpCall(uint32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpCall(uint32_t *parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char *codePointer7;
  uint32_t *unsignedPointer8;
  char *codePointer9;
  char *codePointer10;
  int32_t stackIntegerValue_22c;
  uint32_t stackUnsignedValue_228;
  char acStack_220 [32];
  uint32_t stackUnsignedValue_200;

  unsignedPointer8 = &stackUnsignedValue_200;
  for (integerValue2 = 0x80; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer8 = 0x20202020;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  igi_subpiece16((const void *)&(stackUnsignedValue_200), 0) = 0xa0d;
  igi_subpiece8((const void *)&(stackUnsignedValue_200), 2) = 0x20;
  stackUnsignedValue_228 = 0x200;
  if (parameter1[1] + 2 < 0x201) {
    stackUnsignedValue_228 = parameter1[1] + 2;
  }
  integerValue2 = *(int32_t *)(parameter1[2] + 1 + *parameter2);
  File_Write(*parameter1,&globalData_00547a4c,1);
  integerValue6 = 0;
  stackIntegerValue_22c = 0;
  if (0 < integerValue2) {
    do {
      Game_DataSymbolLoad(acStack_220,string_08X_00547eec,
                          *(uint32_t *)(parameter1[2] + integerValue6 * 4 + 5 + *parameter2));
      if (integerValue6 < integerValue2 + -1) {
        unsignedValue3 = 0xffffffff;
        codePointer7 = &globalData_00547a44;
        do {
          codePointer10 = codePointer7;
          if (unsignedValue3 == 0) break;
          unsignedValue3 = unsignedValue3 - 1;
          codePointer10 = codePointer7 + 1;
          characterValue1 = *codePointer7;
          codePointer7 = codePointer10;
        } while (characterValue1 != '\0');
        unsignedValue3 = ~unsignedValue3;
        integerValue4 = -1;
        codePointer7 = acStack_220;
        do {
          codePointer9 = codePointer7;
          if (integerValue4 == 0) break;
          integerValue4 = integerValue4 + -1;
          codePointer9 = codePointer7 + 1;
          characterValue1 = *codePointer7;
          codePointer7 = codePointer9;
        } while (characterValue1 != '\0');
        codePointer7 = codePointer10 + -unsignedValue3;
        codePointer10 = codePointer9 + -1;
        for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
          *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
          codePointer7 = codePointer7 + 4;
          codePointer10 = codePointer10 + 4;
        }
        for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
          *codePointer10 = *codePointer7;
          codePointer7 = codePointer7 + 1;
          codePointer10 = codePointer10 + 1;
        }
      }
      else {
        stackIntegerValue_22c = 0;
      }
      unsignedValue3 = 0xffffffff;
      codePointer7 = acStack_220;
      do {
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue1 != '\0');
      File_Write(*parameter1,acStack_220,~unsignedValue3 - 1);
      if (3 < stackIntegerValue_22c) {
        stackIntegerValue_22c = -1;
        File_Write(*parameter1,&stackUnsignedValue_200,stackUnsignedValue_228);
      }
      integerValue6 = integerValue6 + 1;
      stackIntegerValue_22c = stackIntegerValue_22c + 1;
    } while (integerValue6 < integerValue2);
  }
  File_Write(*parameter1,&globalData_00547ee8,3);
  parameter1[2] = parameter1[2] + integerValue2 * 4 + 5;
  return;
}
