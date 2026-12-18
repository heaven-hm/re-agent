/*
 * Project I.G.I. (2000) - decompiled function 00436990
 *
 * Name      : RainEffect_Run
 * Module    : fx
 * Signature : void RainEffect_Run(RainEffect * rainEffect)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Run(RainEffect * rainEffect)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(rainEffect));
  char expr;
  long double floatValue2;
  uint32_t stackUint_8;

  if (*(int32_t *)(task + 0x20) != 0) {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x38));
    if (expr != '\0') {
      floatValue2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x38), (Task *)(uintptr_t)(task));
      stackUint_8 = (uint32_t)(int64_t)ROUND(floatValue2);
      Rain_SetFalling(*(uint32_t *)(task + 0x20),stackUint_8);
    }
    Rain_Update_00499CF0(*(uint32_t *)(task + 0x20));
  }
  return;

}
