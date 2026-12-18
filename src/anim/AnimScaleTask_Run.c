/*
 * Project I.G.I. (2000) - decompiled function 0052AF10
 *
 * Name      : AnimScaleTask_Run
 * Module    : anim
 * Signature : void AnimScaleTask_Run(AnimScaleTask * animScaleTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimScaleTask_Run(AnimScaleTask * animScaleTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animScaleTask));
  float floatValue1;
  char expr;
  int32_t intValue3;
  long double floatValue4;
  uint8_t stackUint_8;

  intValue3 = 0;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x200f8));
  if (expr != '\0') {
    floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x200f8), (Task *)(uintptr_t)(task));
    stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue4);
    *(uint8_t *)(task + 0x200f4) = stackUint_8;
  }
  if (*(char *)(task + 0x200f4) != '\0') {
    floatValue1 = *(float *)(task + 0x20160) + *(float *)(task + 0x20164);
    *(float *)(task + 0x20164) = floatValue1;
    while (0.1 <= floatValue1) {
      floatValue1 = *(float *)(task + 0x20164) - 0.1;
      intValue3 = intValue3 + 1;
      *(float *)(task + 0x20164) = floatValue1;
    }
    AnimTask_Seek((AnimTask *)(uintptr_t)(task), (int)(*(int32_t *)(task + 0x20154) + intValue3));
  }
  return;

}
