/*
 * Project I.G.I. (2000) - decompiled function 00467410
 *
 * Name      : ComputerObjective_Run
 * Module    : menu
 * Signature : uint32_t ComputerObjective_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObjective_Run(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  long double fVal4;
  char stackC_8;

  cVal1 = VarString_HasExpr(arg1 + 0x20);
  if (cVal1 != '\0') {
    fVal4 = (long double)VarString_EvalReal(arg1 + 0x20,arg1);
    stackC_8 = (char)(int64_t)ROUND(fVal4);
    if (stackC_8 == '\0') {
      return;
    }
  }
  globalData_005bdc78 = arg1;
  ptrVal3 = (int32_t *)(arg1 + 0x134);
  iVal2 = 6;
  do {
    cVal1 = VarString_HasExpr(ptrVal3 + -0x28);
    if (cVal1 == '\0') {
      *ptrVal3 = 0;
    }
    else {
      fVal4 = (long double)VarString_EvalReal(ptrVal3 + -0x28,arg1);
      stackC_8 = (char)(int64_t)ROUND(fVal4);
      *ptrVal3 = (int32_t)stackC_8;
    }
    cVal1 = VarString_HasExpr(ptrVal3 + -0x14);
    if (cVal1 == '\0') {
      ptrVal3[1] = 0;
    }
    else {
      fVal4 = (long double)VarString_EvalReal(ptrVal3 + -0x14,arg1);
      stackC_8 = (char)(int64_t)ROUND(fVal4);
      ptrVal3[1] = (int32_t)stackC_8;
    }
    ptrVal3 = ptrVal3 + 0x33;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  return;
}
