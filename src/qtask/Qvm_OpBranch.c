/*
 * Project I.G.I. (2000) - decompiled function 004BD730
 *
 * Name      : Qvm_OpBranch
 * Module    : qtask
 * Signature : uint32_t Qvm_OpBranch(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpBranch(int32_t *arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  float stackF_4;

  ptrVal2 = arg1;
  iVal3 = arg1[5];
  cVal1 = *(char *)(*arg1 + iVal3);
  iVal4 = *(int32_t *)((char *)(*arg1 + iVal3) + 1);
  if (cVal1 == '\x14') goto label_004bd845;
  if (cVal1 == '\x15') {
    iVal3 = Qvm_PopNumber(arg1,&arg1,&stackF_4);
    if (iVal3 == 1) {
      if (arg1 != (int32_t *)0x0) {
        ptrVal2[5] = ptrVal2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
    if (iVal3 == 2) {
      if (stackF_4 != 0.0) {
        ptrVal2[5] = ptrVal2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
  }
  else {
    if (cVal1 != '\x16') {
      arg1[8] = 3;
      arg1[4] = iVal3;
      arg1[5] = iVal3 + 5;
      return;
    }
    iVal3 = Qvm_PopNumber(arg1,&arg1,&stackF_4);
    if (iVal3 == 1) {
      if (arg1 == (int32_t *)0x0) {
        ptrVal2[5] = ptrVal2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
    if (iVal3 == 2) {
      if (stackF_4 == 0.0) {
        ptrVal2[5] = ptrVal2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
  }
  ptrVal2[8] = 0xc;
  ptrVal2[4] = ptrVal2[5];
  iVal4 = 0;
label_004bd845:
  ptrVal2[5] = ptrVal2[5] + iVal4 + 5;
  return;
}
