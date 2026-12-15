/*
 * Project I.G.I. (2000) - decompiled function 004F1BC0
 *
 * Name      : ParamType_SetOp
 * Module    : script
 * Signature : void ParamType_SetOp(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamType_SetOp(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  pointerValue1 = &globalData_00a758e4;
  integerValue2 = 0;
  *(uint32_t *)(&globalData_00a758e8 + (parameter1 * 0x13 + (int32_t)(char)parameter2) * 4) = parameter3;
  do {
    if ((pointerValue1[0x11] != 0) && (*pointerValue1 == parameter1)) {
      ParamType_SetOp(integerValue2,parameter2,parameter3);
    }
    pointerValue1 = pointerValue1 + 0x13;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)pointerValue1 < 0xa76be4);
  return;
}
