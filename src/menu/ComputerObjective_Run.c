/*
 * Project I.G.I. (2000) - decompiled function 00467410
 *
 * Name      : ComputerObjective_Run
 * Module    : menu
 * Signature : void ComputerObjective_Run(ComputerObjective * computerObjective)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObjective_Run(ComputerObjective * computerObjective)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(computerObjective));
  char expr;
  int32_t intValue2;
  int32_t * ptrVal3;
  long double floatValue4;
  char stackChar_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0x20));
  if (expr != '\0') {
    floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(count + 0x20), (Task *)(uintptr_t)(count));
    stackChar_8 = (char)(int64_t)ROUND(floatValue4);
    if (stackChar_8 == '\0') {
      return;
    }
  }
  globalData_005bdc78 = count;
  ptrVal3 = (int32_t *)(count + 0x134);
  intValue2 = 6;
  do {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(ptrVal3 + -0x28));
    if (expr == '\0') {
      *ptrVal3 = 0;
    }
    else {
      floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(ptrVal3 + -0x28), (Task *)(uintptr_t)(count));
      stackChar_8 = (char)(int64_t)ROUND(floatValue4);
      *ptrVal3 = (int32_t)stackChar_8;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(ptrVal3 + -0x14));
    if (expr == '\0') {
      ptrVal3[1] = 0;
    }
    else {
      floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(ptrVal3 + -0x14), (Task *)(uintptr_t)(count));
      stackChar_8 = (char)(int64_t)ROUND(floatValue4);
      ptrVal3[1] = (int32_t)stackChar_8;
    }
    ptrVal3 = ptrVal3 + 0x33;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  return;

}
