/*
 * Project I.G.I. (2000) - decompiled function 0043ABC0
 *
 * Name      : MineField_Run
 * Module    : object
 * Signature : uint32_t MineField_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t MineField_Run(int32_t arg1)
{
  int32_t iVal1;
  char cVal2;
  long double fVal3;
  uint32_t stackU_8;

  iVal1 = *(int32_t *)(arg1 + 0xcc);
  if (iVal1 != -1) {
    if (iVal1 != 0) {
      *(int32_t *)(arg1 + 0xcc) = iVal1 + -1;
      return;
    }
    cVal2 = VarString_HasExpr(arg1 + 0x38);
    if (cVal2 != '\0') {
      fVal3 = (long double)VarString_EvalReal(arg1 + 0x38,arg1);
      if (fVal3 != (long double)0.0) {
        MineField_Explode(arg1);
        stackU_8 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0xc4) * 30.0);
        *(uint32_t *)(arg1 + 0xcc) = stackU_8;
      }
    }
  }
  return;
}
