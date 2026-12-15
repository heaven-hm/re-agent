/*
 * Project I.G.I. (2000) - decompiled function 004BE6A0
 *
 * Name      : Qvm_OpUnary
 * Module    : qtask
 * Signature : void Qvm_OpUnary(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpUnary(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  float stackFloatValue_4;

  pointerValue2 = parameter1;
  Qvm_SaveStack(parameter1);
  integerValue3 = Qvm_PopNumber(pointerValue2,&parameter1,&stackFloatValue_4);
  if (integerValue3 == 0) {
    if (pointerValue2[8] == 0) {
      pointerValue2[8] = 6;
      pointerValue2[4] = pointerValue2[5];
      Qvm_RestoreStack(pointerValue2);
    }
    return;
  }
  integerValue1 = pointerValue2[5];
  if (integerValue3 == 1) {
    switch(*(uint8_t *)(*pointerValue2 + integerValue1)) {
    case 0x2b:
      Qvm_PushInt(pointerValue2,parameter1);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushInt(pointerValue2,-(int32_t)parameter1);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    case 0x2d:
      Qvm_PushInt(pointerValue2,~(uint32_t)parameter1);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    case 0x2e:
      Qvm_PushInt(pointerValue2,parameter1 == (int32_t *)0x0);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    }
  }
  else {
    switch(*(uint8_t *)(*pointerValue2 + integerValue1)) {
    case 0x2b:
      Qvm_PushFloat(pointerValue2,stackFloatValue_4);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    case 0x2c:
      Qvm_PushFloat(pointerValue2,-stackFloatValue_4);
      pointerValue2[5] = pointerValue2[5] + 1;
      return;
    case 0x2d:
    case 0x2e:
      pointerValue2[8] = 6;
      goto label_004be7b5;
    }
  }
  pointerValue2[8] = 3;
label_004be7b5:
  pointerValue2[4] = integerValue1;
  Qvm_RestoreStack(pointerValue2);
  pointerValue2[5] = pointerValue2[5] + 1;
  return;
}
