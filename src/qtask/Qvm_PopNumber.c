/*
 * Project I.G.I. (2000) - decompiled function 004BCEC0
 *
 * Name      : Qvm_PopNumber
 * Module    : qtask
 * Signature : int32_t Qvm_PopNumber(int32_t *arg1, int32_t *arg2, float *arg3)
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

int32_t Qvm_PopNumber(int32_t *arg1, int32_t *arg2, float *arg3)
{
  float * fPtr1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t local_20;
  int32_t local_18 [2];
  double stackD_10;

  fPtr1 = arg3;
  ptrVal3 = arg2;
  iVal2 = *(int32_t *)(arg1[10] + arg1[7] * 4);
  if (iVal2 == 1) {
    Qvm_Pop(arg1,arg2,0,0);
    *arg3 = (float)*ptrVal3;
    return 1;
  }
  if (iVal2 == 2) {
    Qvm_Pop(arg1,arg3,0,0);
    local_20 = (int32_t)(int64_t)ROUND(*fPtr1);
    *arg2 = local_20;
    return 2;
  }
  iVal2 = Qvm_PopSymbol(arg1,&arg1);
  if (iVal2 != 0) {
    if ((*arg1 == 0) || (*arg1 == 2)) {
      ptrVal3 = (int32_t *)(*(CodePointer *)arg1[4])(local_18,arg1[6],0);
      iVal2 = arg1[1];
      ptrVal5 = local_18;
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *ptrVal5 = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        ptrVal5 = ptrVal5 + 1;
      }
      if (iVal2 == 1) {
        *arg2 = local_18[0];
        *arg3 = (float)local_18[0];
        return iVal2;
      }
      if (iVal2 == 2) {
        local_20 = (int32_t)(int64_t)ROUND(stackD_10);
        *arg2 = local_20;
        *arg3 = (float)stackD_10;
        return iVal2;
      }
    }
  }
  return 0;
}
