/*
 * Project I.G.I. (2000) - decompiled function 0052AF10
 *
 * Name      : AnimScaleTask_Run
 * Module    : anim
 * Signature : uint32_t AnimScaleTask_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimScaleTask_Run(int32_t arg1)
{
  float fVal1;
  char cVal2;
  int32_t iVal3;
  long double fVal4;
  uint8_t stackU_8;

  iVal3 = 0;
  cVal2 = VarString_HasExpr(arg1 + 0x200f8);
  if (cVal2 != '\0') {
    fVal4 = (long double)VarString_EvalReal(arg1 + 0x200f8,arg1);
    stackU_8 = (uint8_t)(int64_t)ROUND(fVal4);
    *(uint8_t *)(arg1 + 0x200f4) = stackU_8;
  }
  if (*(char *)(arg1 + 0x200f4) != '\0') {
    fVal1 = *(float *)(arg1 + 0x20160) + *(float *)(arg1 + 0x20164);
    *(float *)(arg1 + 0x20164) = fVal1;
    while (0.1 <= fVal1) {
      fVal1 = *(float *)(arg1 + 0x20164) - 0.1;
      iVal3 = iVal3 + 1;
      *(float *)(arg1 + 0x20164) = fVal1;
    }
    AnimTask_Seek(arg1,*(int32_t *)(arg1 + 0x20154) + iVal3);
  }
  return;
}
