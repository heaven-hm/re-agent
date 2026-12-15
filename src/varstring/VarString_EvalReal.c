/*
 * Project I.G.I. (2000) - decompiled function 004F16E0
 *
 * Name      : VarString_EvalReal
 * Module    : varstring
 * Signature : long double VarString_EvalReal(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

long double VarString_EvalReal(int32_t arg1, uint32_t arg2)
{
  long double fVal1;

  if (*(int32_t *)(arg1 + 4) != 0) {
    VarString_CheckRefs(arg1);
    if (*(int32_t *)(arg1 + 4) != 0) goto label_004f171d;
  }
  VarString_Bind(arg1,arg2);
label_004f171d:
  if (*(int32_t *)(arg1 + 8) == 0) {
    return (long double)0.0;
  }
  fVal1 = (long double)Expr_EvalReal(*(int32_t *)(arg1 + 8));
  return fVal1;
}
