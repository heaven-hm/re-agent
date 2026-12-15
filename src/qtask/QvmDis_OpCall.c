/*
 * Project I.G.I. (2000) - decompiled function 004C1600
 *
 * Name      : QvmDis_OpCall
 * Module    : qtask
 * Signature : uint32_t QvmDis_OpCall(uint32_t *arg1, int32_t *arg2)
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

uint32_t QvmDis_OpCall(uint32_t *arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  char * cPtr7;
  uint32_t * uPtr8;
  char * cPtr9;
  char * cPtr10;
  int32_t stackI_22c;
  uint32_t stackU_228;
  char acStack_220 [32];
  uint32_t stackU_200;

  uPtr8 = &stackU_200;
  for (iVal2 = 0x80; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr8 = 0x20202020;
    uPtr8 = uPtr8 + 1;
  }
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(stackU_200))){(const void *)&(stackU_200)}), 0, 0xa0d);
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackU_200))){(const void *)&(stackU_200)}), 2, 0x20);
  stackU_228 = 0x200;
  if (arg1[1] + 2 < 0x201) {
    stackU_228 = arg1[1] + 2;
  }
  iVal2 = *(int32_t *)(arg1[2] + 1 + *arg2);
  File_Write(*arg1,&globalData_00547a4c,1);
  iVal6 = 0;
  stackI_22c = 0;
  if (0 < iVal2) {
    do {
      Game_DataSymbolLoad(acStack_220,string_08X_00547eec,
                          *(uint32_t *)(arg1[2] + iVal6 * 4 + 5 + *arg2));
      if (iVal6 < iVal2 + -1) {
        uVal3 = 0xffffffff;
        cPtr7 = &globalData_00547a44;
        do {
          cPtr10 = cPtr7;
          if (uVal3 == 0) break;
          uVal3 = uVal3 - 1;
          cPtr10 = cPtr7 + 1;
          cVal1 = *cPtr7;
          cPtr7 = cPtr10;
        } while (cVal1 != '\0');
        uVal3 = ~uVal3;
        iVal4 = -1;
        cPtr7 = acStack_220;
        do {
          cPtr9 = cPtr7;
          if (iVal4 == 0) break;
          iVal4 = iVal4 + -1;
          cPtr9 = cPtr7 + 1;
          cVal1 = *cPtr7;
          cPtr7 = cPtr9;
        } while (cVal1 != '\0');
        cPtr7 = cPtr10 + -uVal3;
        cPtr10 = cPtr9 + -1;
        for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
          *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
          cPtr7 = cPtr7 + 4;
          cPtr10 = cPtr10 + 4;
        }
        for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
          *cPtr10 = *cPtr7;
          cPtr7 = cPtr7 + 1;
          cPtr10 = cPtr10 + 1;
        }
      }
      else {
        stackI_22c = 0;
      }
      uVal3 = 0xffffffff;
      cPtr7 = acStack_220;
      do {
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal1 != '\0');
      File_Write(*arg1,acStack_220,~uVal3 - 1);
      if (3 < stackI_22c) {
        stackI_22c = -1;
        File_Write(*arg1,&stackU_200,stackU_228);
      }
      iVal6 = iVal6 + 1;
      stackI_22c = stackI_22c + 1;
    } while (iVal6 < iVal2);
  }
  File_Write(*arg1,&globalData_00547ee8,3);
  arg1[2] = arg1[2] + iVal2 * 4 + 5;
  return;
}
