/*
 * Project I.G.I. (2000) - decompiled function 00490680
 *
 * Name      : Movie_OpenFile
 * Module    : movie
 * Signature : uint32_t Movie_OpenFile(int32_t arg1, uint32_t arg2)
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

uint32_t Movie_OpenFile(int32_t arg1, uint32_t arg2)
{
  bool bVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t aiStack_4bc [2];
  uint32_t * stackUPtr_4b4;
  uint8_t * stackUPtr_4b0;
  uint32_t stackU_4ac;
  int32_t stackI_4a8;
  uint8_t local_400 [1024];

  stackUPtr_4b0 = local_400;
  bVal1 = false;
  stackI_4a8 = 0;
  stackU_4ac = arg2;
  stackUPtr_4b4 = (uint32_t *)0x4906a2;
  QFile_AliasResolve();
  stackUPtr_4b0 = local_400;
  stackI_4a8 = 0;
  stackU_4ac = 0x20;
  stackUPtr_4b4 = (uint32_t *)0x4906bf;
  stackUPtr_4b0 = (uint8_t *)Path_SkipDevice();
  aiStack_4bc[1] = 0x4906c9;
  stackUPtr_4b4 = (uint32_t *)(arg1 + 0x2c);
  uVal2 = Unresolved_004AF794();
  if (uVal2 != 0) {
    return uVal2 & 0xffffff00;
  }
  aiStack_4bc[0] = arg1 + 0x30;
  aiStack_4bc[1] = 0x6c;
  iVal3 = Unresolved_004AF78E(*(uint32_t *)(arg1 + 0x2c));
  if (iVal3 != 0) {
    uVal2 = Display_CreateSurface(&globalData_005c8e48);
    return uVal2 & 0xffffff00;
  }
  uVal2 = 0;
  if (*(int32_t *)(arg1 + 0x3c) != 0) {
    do {
      stackUPtr_4b0 = (uint8_t *)0x0;
      Unresolved_004AF788(*(uint32_t *)(arg1 + 0x2c),&stackUPtr_4b0,0,uVal2);
      if (stackUPtr_4b0 != (uint8_t *)0x0) {
        iVal3 = Unresolved_004AF782(stackUPtr_4b0,&stackI_4a8,0x8c);
        if (iVal3 == 0) {
          if (stackI_4a8 == 0x73646976) {
            ptrVal4 = &stackI_4a8;
            ptrVal5 = (int32_t *)(arg1 + 0xa0);
            for (iVal3 = 0x23; iVal3 != 0; iVal3 = iVal3 + -1) {
              *ptrVal5 = *ptrVal4;
              ptrVal4 = ptrVal4 + 1;
              ptrVal5 = ptrVal5 + 1;
            }
            *(uint8_t **)(arg1 + 0x9c) = stackUPtr_4b0;
            bVal1 = true;
          }
          else {
            Unresolved_004AF76A(stackUPtr_4b0);
          }
        }
      }
      uVal2 = uVal2 + 1;
    } while (uVal2 < *(uint32_t *)(arg1 + 0x3c));
    if (bVal1) {
      *(uint32_t *)(arg1 + 0x1c) = 0xffffffff;
      *(uint32_t *)(arg1 + 0x20) = 0xffffffff;
      *(uint32_t *)(arg1 + 0xc) =
           (uint32_t)(*(int32_t *)(arg1 + 0xc0) * 1000) /
           (*(uint32_t *)(arg1 + 0xb8) / *(uint32_t *)(arg1 + 0xb4));
      Sound_SetUpdateRate(0x3c);
      Unresolved_004AF77C(*(uint32_t *)(arg1 + 0x9c),0,0,&stackU_4ac);
      if (aiStack_4bc[0] != 0x28) {
        uVal2 = Display_CreateSurface(&globalData_005c8e48);
        return uVal2 & 0xffffff00;
      }
      iVal3 = Unresolved_004AF77C(*(uint32_t *)(arg1 + 0x9c),0,arg1 + 300,aiStack_4bc);
      if (iVal3 == 0) {
        return 1;
      }
      uVal2 = Display_CreateSurface(&globalData_005c8e48);
      return uVal2 & 0xffffff00;
    }
  }
  uVal2 = Display_CreateSurface(&globalData_005c8e48);
  return uVal2 & 0xffffff00;
}
