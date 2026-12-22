/*
 * Project I.G.I. (2000) - decompiled function 004C1600
 *
 * Name      : QvmDis_OpCall
 * Module    : qtask
 * Signature : void QvmDis_OpCall(QvmDis * qvmDis, QvmImage * qvmImage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpCall(QvmDis * qvmDis, QvmImage * qvmImage)
{
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(qvmDis));
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvmImage));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  char * charPtr7;
  uint32_t * uintPtr8;
  char * charPtr9;
  char * charPtr10;
  int32_t stackInt_22c;
  uint32_t stackUint_228;
  char acStack_220 [32];
  uint32_t stackUint_200;

  uintPtr8 = &stackUint_200;
  for (intValue2 = 0x80; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr8 = 0x20202020;
    uintPtr8 = uintPtr8 + 1;
  }
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(stackUint_200))){(const void *)&(stackUint_200)}), 0, 0xa0d);
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackUint_200))){(const void *)&(stackUint_200)}), 2, 0x20);
  stackUint_228 = 0x200;
  if (data[1] + 2 < 0x201) {
    stackUint_228 = data[1] + 2;
  }
  intValue2 = *(int32_t *)(data[2] + 1 + *virtualMachine);
  File_Write(*data,&globalData_00547a4c,1);
  intValue6 = 0;
  stackInt_22c = 0;
  if (0 < intValue2) {
    do {
      Game_DataSymbolLoad(acStack_220,string_08X_00547eec,
                          *(uint32_t *)(data[2] + intValue6 * 4 + 5 + *virtualMachine));
      if (intValue6 < intValue2 + -1) {
        uintValue3 = 0xffffffff;
        charPtr7 = &globalData_00547a44;
        do {
          charPtr10 = charPtr7;
          if (uintValue3 == 0) break;
          uintValue3 = uintValue3 - 1;
          charPtr10 = charPtr7 + 1;
          charValue1 = *charPtr7;
          charPtr7 = charPtr10;
        } while (charValue1 != '\0');
        uintValue3 = ~uintValue3;
        intValue4 = -1;
        charPtr7 = acStack_220;
        do {
          charPtr9 = charPtr7;
          if (intValue4 == 0) break;
          intValue4 = intValue4 + -1;
          charPtr9 = charPtr7 + 1;
          charValue1 = *charPtr7;
          charPtr7 = charPtr9;
        } while (charValue1 != '\0');
        charPtr7 = charPtr10 + -uintValue3;
        charPtr10 = charPtr9 + -1;
        for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
          *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
          charPtr7 = charPtr7 + 4;
          charPtr10 = charPtr10 + 4;
        }
        for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
          *charPtr10 = *charPtr7;
          charPtr7 = charPtr7 + 1;
          charPtr10 = charPtr10 + 1;
        }
      }
      else {
        stackInt_22c = 0;
      }
      uintValue3 = 0xffffffff;
      charPtr7 = acStack_220;
      do {
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue1 != '\0');
      File_Write(*data,acStack_220,~uintValue3 - 1);
      if (3 < stackInt_22c) {
        stackInt_22c = -1;
        File_Write(*data,&stackUint_200,stackUint_228);
      }
      intValue6 = intValue6 + 1;
      stackInt_22c = stackInt_22c + 1;
    } while (intValue6 < intValue2);
  }
  File_Write(*data,&globalData_00547ee8,3);
  data[2] = data[2] + intValue2 * 4 + 5;
  return;

}
