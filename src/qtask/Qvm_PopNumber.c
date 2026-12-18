/*
 * Project I.G.I. (2000) - decompiled function 004BCEC0
 *
 * Name      : Qvm_PopNumber
 * Module    : qtask
 * Signature : int Qvm_PopNumber(Qvm * qvm, int * intPtr, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int Qvm_PopNumber(Qvm * qvm, int * intPtr, float * floatPtr)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvm));
  int32_t * index = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  float * factor = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * floatPtr1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t localVar_20;
  int32_t localVar_18 [2];
  double stackDouble_10;

  floatPtr1 = factor;
  ptrVal3 = index;
  intValue2 = *(int32_t *)(virtualMachine[10] + virtualMachine[7] * 4);
  if (intValue2 == 1) {
    Qvm_Pop((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(index), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
    *factor = (float)*ptrVal3;
    return (int)(1);
  }
  if (intValue2 == 2) {
    Qvm_Pop((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(factor), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
    localVar_20 = (int32_t)(int64_t)ROUND(*floatPtr1);
    *index = localVar_20;
    return (int)(2);
  }
  intValue2 = Qvm_PopSymbol((Qvm *)(uintptr_t)(virtualMachine), (ScriptSymbol **)(uintptr_t)(&virtualMachine));
  if (intValue2 != 0) {
    if ((*virtualMachine == 0) || (*virtualMachine == 2)) {
      ptrVal3 = (int32_t *)(*(CodePointer *)virtualMachine[4])(localVar_18,virtualMachine[6],0);
      intValue2 = virtualMachine[1];
      ptrVal5 = localVar_18;
      for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
        *ptrVal5 = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        ptrVal5 = ptrVal5 + 1;
      }
      if (intValue2 == 1) {
        *index = localVar_18[0];
        *factor = (float)localVar_18[0];
        return (int)(intValue2);
      }
      if (intValue2 == 2) {
        localVar_20 = (int32_t)(int64_t)ROUND(stackDouble_10);
        *index = localVar_20;
        *factor = (float)stackDouble_10;
        return (int)(intValue2);
      }
    }
  }
  return (int)(0);

}
