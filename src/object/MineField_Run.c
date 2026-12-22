/*
 * Project I.G.I. (2000) - decompiled function 0043ABC0
 *
 * Name      : MineField_Run
 * Module    : object
 * Signature : void MineField_Run(MineField * mineField)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Run(MineField * mineField)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mineField));
  int32_t intValue1;
  char expr;
  long double floatValue3;
  uint32_t stackUint_8;

  intValue1 = *(int32_t *)(matrix + 0xcc);
  if (intValue1 != -1) {
    if (intValue1 != 0) {
      *(int32_t *)(matrix + 0xcc) = intValue1 + -1;
      return;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(matrix + 0x38));
    if (expr != '\0') {
      floatValue3 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(matrix + 0x38), (Task *)(uintptr_t)(matrix));
      if (floatValue3 != (long double)0.0) {
        MineField_Explode((MineField *)(uintptr_t)(matrix));
        stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(matrix + 0xc4) * 30.0);
        *(uint32_t *)(matrix + 0xcc) = stackUint_8;
      }
    }
  }
  return;

}
