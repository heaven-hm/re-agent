/*
 * Project I.G.I. (2000) - decompiled function 004BE6A0
 *
 * Name      : Qvm_OpUnary
 * Module    : qtask
 * Signature : uint32_t Qvm_OpUnary(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpUnary(int32_t *arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  float stackF_4;

  ptrVal2 = arg1;
  Qvm_SaveStack(arg1);
  iVal3 = Qvm_PopNumber(ptrVal2,&arg1,&stackF_4);
  if (iVal3 == 0) {
    if (ptrVal2[8] == 0) {
      ptrVal2[8] = 6;
      ptrVal2[4] = ptrVal2[5];
      Qvm_RestoreStack(ptrVal2);
    }
    return;
  }
  iVal1 = ptrVal2[5];
  if (iVal3 == 1) {
    switch(*(uint8_t *)(*ptrVal2 + iVal1)) {
    case 0x2b:
      Qvm_PushInt(ptrVal2,arg1);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushInt(ptrVal2,-(int32_t)arg1);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2d:
      Qvm_PushInt(ptrVal2,~(uint32_t)arg1);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2e:
      Qvm_PushInt(ptrVal2,arg1 == (int32_t *)0x0);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    }
  }
  else {
    switch(*(uint8_t *)(*ptrVal2 + iVal1)) {
    case 0x2b:
      Qvm_PushFloat(ptrVal2,stackF_4);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushFloat(ptrVal2,-stackF_4);
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2d:
    case 0x2e:
      ptrVal2[8] = 6;
      goto label_004be7b5;
    }
  }
  ptrVal2[8] = 3;
label_004be7b5:
  ptrVal2[4] = iVal1;
  Qvm_RestoreStack(ptrVal2);
  ptrVal2[5] = ptrVal2[5] + 1;
  return;
}
