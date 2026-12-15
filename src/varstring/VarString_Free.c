/*
 * Project I.G.I. (2000) - decompiled function 004F1340
 *
 * Name      : VarString_Free
 * Module    : varstring
 * Signature : void VarString_Free(int32_t *parameter1)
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

void VarString_Free(int32_t *parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  if (0 < parameter1[0x13]) {
    pointerValue1 = parameter1 + 3;
    do {
      Qtask_UpdateList(*pointerValue1);
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 1;
    } while (integerValue2 < parameter1[0x13]);
  }
  parameter1[0x13] = 0;
  if (*parameter1 != 0) {
    Mem_Free(*parameter1);
    *parameter1 = 0;
  }
  if (parameter1[1] != 0) {
    Mem_Free(parameter1[1]);
    parameter1[1] = 0;
  }
  if (parameter1[2] != 0) {
    Expr_Free(parameter1[2]);
    parameter1[2] = 0;
  }
  return;
}
