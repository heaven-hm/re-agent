/*
 * Project I.G.I. (2000) - decompiled function 004BE620
 *
 * Name      : Qvm_PopNumbers
 * Module    : qtask
 * Signature : int32_t Qvm_PopNumbers(uint32_t virtualMachine, uint32_t * indexB, uint32_t indexA, uint32_t * factorB, uint32_t factorA)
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

int32_t Qvm_PopNumbers(uint32_t virtualMachine, uint32_t * indexB, uint32_t indexA, uint32_t * factorB, uint32_t factorA)
{
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = Qvm_PopNumber(virtualMachine,indexB,factorB);
  if (intValue1 == 0) {
    return 0;
  }
  intValue2 = Qvm_PopNumber(virtualMachine,indexA,factorA);
  if (intValue2 == 0) {
    if (intValue1 == 2) {
      Qvm_PushFloat(virtualMachine,*factorB);
      return 0;
    }
    Qvm_PushInt(virtualMachine,*indexB);
    return 0;
  }
  if (intValue1 == 2) {
    intValue2 = 2;
  }
  return intValue2;
}
