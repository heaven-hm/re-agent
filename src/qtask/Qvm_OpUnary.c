/*
 * Project I.G.I. (2000) - decompiled function 004BE6A0
 *
 * Name      : Qvm_OpUnary
 * Module    : qtask
 * Signature : uint32_t Qvm_OpUnary(int32_t * virtualMachine)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpUnary(int32_t * virtualMachine)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  float stackFloat_4;

  ptrVal2 = virtualMachine;
  Qvm_SaveStack(virtualMachine);
  intValue3 = Qvm_PopNumber(ptrVal2,&virtualMachine,&stackFloat_4);
  if (intValue3 == 0) {
    if (ptrVal2[8] == 0) {
      ptrVal2[8] = 6;
      ptrVal2[4] = ptrVal2[5];
      Qvm_RestoreStack(ptrVal2);
    }
    return 0;
  }
  intValue1 = ptrVal2[5];
  if (intValue3 == 1) {
    switch(*(uint8_t *)(*ptrVal2 + intValue1)) {
    case 0x2b:
      Qvm_PushInt(ptrVal2,virtualMachine);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    case 0x2c:
      Qvm_PushInt(ptrVal2,-(int32_t)virtualMachine);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    case 0x2d:
      Qvm_PushInt(ptrVal2,~(uint32_t)virtualMachine);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    case 0x2e:
      Qvm_PushInt(ptrVal2,virtualMachine == (int32_t *)0x0);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    }
  }
  else {
    switch(*(uint8_t *)(*ptrVal2 + intValue1)) {
    case 0x2b:
      Qvm_PushFloat(ptrVal2,stackFloat_4);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    case 0x2c:
      Qvm_PushFloat(ptrVal2,-stackFloat_4);
      ptrVal2[5] = ptrVal2[5] + 1;
      return 0;
    case 0x2d:
    case 0x2e:
      ptrVal2[8] = 6;
      goto label_004be7b5;
    }
  }
  ptrVal2[8] = 3;
label_004be7b5:
  ptrVal2[4] = intValue1;
  Qvm_RestoreStack(ptrVal2);
  ptrVal2[5] = ptrVal2[5] + 1;
  return 0;
}
