/*
 * Project I.G.I. (2000) - decompiled function 004BE6A0
 *
 * Name      : Qvm_OpUnary
 * Module    : qtask
 * Signature : void Qvm_OpUnary(Qvm * qvm)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpUnary(Qvm * qvm)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvm));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  float stackFloat_4;

  ptrVal2 = virtualMachine;
  Qvm_SaveStack((Qvm *)(uintptr_t)(virtualMachine));
  intValue3 = Qvm_PopNumber((Qvm *)(uintptr_t)(ptrVal2), (int *)(uintptr_t)(&virtualMachine), (float *)(uintptr_t)(&stackFloat_4));
  if (intValue3 == 0) {
    if (ptrVal2[8] == 0) {
      ptrVal2[8] = 6;
      ptrVal2[4] = ptrVal2[5];
      Qvm_RestoreStack((Qvm *)(uintptr_t)(ptrVal2));
    }
    return;
  }
  intValue1 = ptrVal2[5];
  if (intValue3 == 1) {
    switch(*(uint8_t *)(*ptrVal2 + intValue1)) {
    case 0x2b:
      Qvm_PushInt((Qvm *)(uintptr_t)(ptrVal2), (int)(virtualMachine));
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushInt((Qvm *)(uintptr_t)(ptrVal2), (int)(-(int32_t)virtualMachine));
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2d:
      Qvm_PushInt((Qvm *)(uintptr_t)(ptrVal2), (int)(~(uint32_t)virtualMachine));
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2e:
      Qvm_PushInt((Qvm *)(uintptr_t)(ptrVal2), (int)(virtualMachine == (int32_t *)0x0));
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    }
  }
  else {
    switch(*(uint8_t *)(*ptrVal2 + intValue1)) {
    case 0x2b:
      Qvm_PushFloat((Qvm *)(uintptr_t)(ptrVal2), (float)(stackFloat_4));
      ptrVal2[5] = ptrVal2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushFloat((Qvm *)(uintptr_t)(ptrVal2), (float)(-stackFloat_4));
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
  ptrVal2[4] = intValue1;
  Qvm_RestoreStack((Qvm *)(uintptr_t)(ptrVal2));
  ptrVal2[5] = ptrVal2[5] + 1;
  return;

}
