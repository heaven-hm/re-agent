/*
 * Project I.G.I. (2000) - decompiled function 004BE620
 *
 * Name      : Qvm_PopNumbers
 * Module    : qtask
 * Signature : int32_t Qvm_PopNumbers(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5)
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

int32_t Qvm_PopNumbers(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Qvm_PopNumber(parameter1,parameter2,parameter4);
  if (integerValue1 == 0) {
    return 0;
  }
  integerValue2 = Qvm_PopNumber(parameter1,parameter3,parameter5);
  if (integerValue2 == 0) {
    if (integerValue1 == 2) {
      Qvm_PushFloat(parameter1,*parameter4);
      return 0;
    }
    Qvm_PushInt(parameter1,*parameter2);
    return 0;
  }
  if (integerValue1 == 2) {
    integerValue2 = 2;
  }
  return integerValue2;
}
