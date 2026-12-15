/*
 * Project I.G.I. (2000) - decompiled function 004BE620
 *
 * Name      : Qvm_PopNumbers
 * Module    : qtask
 * Signature : int32_t Qvm_PopNumbers(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t *arg4, uint32_t arg5)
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

int32_t Qvm_PopNumbers(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t *arg4, uint32_t arg5)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = Qvm_PopNumber(arg1,arg2,arg4);
  if (iVal1 == 0) {
    return 0;
  }
  iVal2 = Qvm_PopNumber(arg1,arg3,arg5);
  if (iVal2 == 0) {
    if (iVal1 == 2) {
      Qvm_PushFloat(arg1,*arg4);
      return 0;
    }
    Qvm_PushInt(arg1,*arg2);
    return 0;
  }
  if (iVal1 == 2) {
    iVal2 = 2;
  }
  return iVal2;
}
