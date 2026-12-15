/*
 * Project I.G.I. (2000) - decompiled function 004889B0
 *
 * Name      : EditVariable_Run
 * Module    : editvariable
 * Signature : uint32_t EditVariable_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

uint32_t EditVariable_Run(int32_t arg1)
{
  char cVal1;
  long double fVal2;
  int32_t stackI_8;

  cVal1 = VarString_HasExpr(arg1 + 0x38);
  if (cVal1 != '\0') {
    fVal2 = (long double)VarString_EvalReal(arg1 + 0x38,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal2);
    *(int32_t *)(arg1 + 0xd8) = *(int32_t *)(arg1 + 0xd8) + stackI_8;
  }
  cVal1 = VarString_HasExpr(arg1 + 0x88);
  if (cVal1 != '\0') {
    fVal2 = (long double)VarString_EvalReal(arg1 + 0x88,arg1);
    stackI_8 = (int32_t)(int64_t)ROUND(fVal2);
    *(int32_t *)(arg1 + 0xd8) = *(int32_t *)(arg1 + 0xd8) - stackI_8;
  }
  return;
}
