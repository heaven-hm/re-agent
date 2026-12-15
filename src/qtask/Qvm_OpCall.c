/*
 * Project I.G.I. (2000) - decompiled function 004BD880
 *
 * Name      : Qvm_OpCall
 * Module    : qtask
 * Signature : uint32_t Qvm_OpCall(int32_t *arg1)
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

uint32_t Qvm_OpCall(int32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  uint32_t * uPtr9;
  int32_t aiStack_2c [3];
  int32_t * piStack_20;
  int32_t stackI_1c;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint32_t stackU_8;

  ptrVal5 = arg1;
  Qvm_SaveStack(arg1);
  iVal6 = Qvm_PopSymbol(ptrVal5,&arg1);
  if (iVal6 != 0) {
    if (*arg1 == 1) {
      iVal6 = ptrVal5[5];
      iVal1 = ptrVal5[7];
      stackI_1c = *ptrVal5 + iVal6;
      iVal2 = ptrVal5[6];
      iVal3 = *(int32_t *)(stackI_1c + 1);
      stackI_1c = stackI_1c + 5;
      aiStack_2c[2] = 0;
      aiStack_2c[1] = 1;
      piStack_20 = ptrVal5;
      aiStack_2c[0] = iVal3;
      uPtr7 = (uint32_t *)(*(CodePointer *)arg1[4])(stackArr_18,arg1[6],aiStack_2c);
      iVal4 = ptrVal5[8];
      uPtr9 = stackArr_18;
      for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
        *uPtr9 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr9 = uPtr9 + 1;
      }
      if (iVal4 != 0) {
        return;
      }
      ptrVal5[0xb] = 0;
      ptrVal5[7] = iVal1;
      ptrVal5[5] = iVal6 + 5 + iVal3 * 4;
      ptrVal5[6] = iVal2;
      if (arg1[1] == 3) {
        Qvm_PushString(ptrVal5,stackU_8,3);
        return;
      }
      if (arg1[1] == 2) {
        Qvm_PushFloat(ptrVal5,(float)stackD_10);
        return;
      }
      Qvm_PushInt(ptrVal5,stackArr_18[0]);
      return;
    }
    ptrVal5[8] = 9;
    ptrVal5[4] = ptrVal5[5];
  }
  if (ptrVal5[8] == 0) {
    ptrVal5[8] = 10;
    ptrVal5[4] = ptrVal5[5];
    Qvm_RestoreStack(ptrVal5);
  }
  return;
}
