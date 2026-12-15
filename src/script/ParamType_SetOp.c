/*
 * Project I.G.I. (2000) - decompiled function 004F1BC0
 *
 * Name      : ParamType_SetOp
 * Module    : script
 * Signature : uint32_t ParamType_SetOp(int32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t ParamType_SetOp(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;

  ptrVal1 = &globalData_00a758e4;
  iVal2 = 0;
  *(uint32_t *)(&globalData_00a758e8 + (arg1 * 0x13 + (int32_t)(char)arg2) * 4) = arg3;
  do {
    if ((ptrVal1[0x11] != 0) && (*ptrVal1 == arg1)) {
      ((uint32_t (*)())ParamType_SetOp)(iVal2,arg2,arg3);
    }
    ptrVal1 = ptrVal1 + 0x13;
    iVal2 = iVal2 + 1;
  } while ((int32_t)ptrVal1 < 0xa76be4);
  return;
}
