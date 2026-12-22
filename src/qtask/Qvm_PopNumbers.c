/*
 * Project I.G.I. (2000) - decompiled function 004BE620
 *
 * Name      : Qvm_PopNumbers
 * Module    : qtask
 * Signature : int Qvm_PopNumbers(Qvm * qvm, int * intPtr, int * intPtr2, float * floatPtr, float * floatPtr2)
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

int Qvm_PopNumbers(Qvm * qvm, int * intPtr, int * intPtr2, float * floatPtr, float * floatPtr2)
{
  uint32_t virtualMachine = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm)))));
  uint32_t * indexB = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t indexA = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2)))));
  uint32_t * factorB = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t factorA = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((floatPtr2)))));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = Qvm_PopNumber((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(indexB), (float *)(uintptr_t)(factorB));
  if (intValue1 == 0) {
    return (int)(0);
  }
  intValue2 = Qvm_PopNumber((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(indexA), (float *)(uintptr_t)(factorA));
  if (intValue2 == 0) {
    if (intValue1 == 2) {
      Qvm_PushFloat((Qvm *)(uintptr_t)(virtualMachine), (float)(*factorB));
      return (int)(0);
    }
    Qvm_PushInt((Qvm *)(uintptr_t)(virtualMachine), (int)(*indexB));
    return (int)(0);
  }
  if (intValue1 == 2) {
    intValue2 = 2;
  }
  return (int)(intValue2);

}
