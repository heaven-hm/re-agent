/*
 * Project I.G.I. (2000) - decompiled function 004BD730
 *
 * Name      : Qvm_OpBranch
 * Module    : qtask
 * Signature : void Qvm_OpBranch(int32_t *parameter1)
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

void Qvm_OpBranch(int32_t *parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float stackFloatValue_4;

  pointerValue2 = parameter1;
  integerValue3 = parameter1[5];
  characterValue1 = *(char *)(*parameter1 + integerValue3);
  integerValue4 = *(int32_t *)((char *)(*parameter1 + integerValue3) + 1);
  if (characterValue1 == '\x14') goto label_004bd845;
  if (characterValue1 == '\x15') {
    integerValue3 = Qvm_PopNumber(parameter1,&parameter1,&stackFloatValue_4);
    if (integerValue3 == 1) {
      if (parameter1 != (int32_t *)0x0) {
        pointerValue2[5] = pointerValue2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
    if (integerValue3 == 2) {
      if (stackFloatValue_4 != 0.0) {
        pointerValue2[5] = pointerValue2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
  }
  else {
    if (characterValue1 != '\x16') {
      parameter1[8] = 3;
      parameter1[4] = integerValue3;
      parameter1[5] = integerValue3 + 5;
      return;
    }
    integerValue3 = Qvm_PopNumber(parameter1,&parameter1,&stackFloatValue_4);
    if (integerValue3 == 1) {
      if (parameter1 == (int32_t *)0x0) {
        pointerValue2[5] = pointerValue2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
    if (integerValue3 == 2) {
      if (stackFloatValue_4 == 0.0) {
        pointerValue2[5] = pointerValue2[5] + 5;
        return;
      }
      goto label_004bd845;
    }
  }
  pointerValue2[8] = 0xc;
  pointerValue2[4] = pointerValue2[5];
  integerValue4 = 0;
label_004bd845:
  pointerValue2[5] = pointerValue2[5] + integerValue4 + 5;
  return;
}
