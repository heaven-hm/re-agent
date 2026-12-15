/*
 * Project I.G.I. (2000) - decompiled function 004889B0
 *
 * Name      : EditVariable_Run
 * Module    : editvariable
 * Signature : void EditVariable_Run(int32_t parameter1)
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

void EditVariable_Run(int32_t parameter1)
{
  char characterValue1;
  long double floatValue2;
  int32_t stackIntegerValue_8;

  characterValue1 = VarString_HasExpr(parameter1 + 0x38);
  if (characterValue1 != '\0') {
    floatValue2 = (long double)VarString_EvalReal(parameter1 + 0x38,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue2);
    *(int32_t *)(parameter1 + 0xd8) = *(int32_t *)(parameter1 + 0xd8) + stackIntegerValue_8;
  }
  characterValue1 = VarString_HasExpr(parameter1 + 0x88);
  if (characterValue1 != '\0') {
    floatValue2 = (long double)VarString_EvalReal(parameter1 + 0x88,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue2);
    *(int32_t *)(parameter1 + 0xd8) = *(int32_t *)(parameter1 + 0xd8) - stackIntegerValue_8;
  }
  return;
}
