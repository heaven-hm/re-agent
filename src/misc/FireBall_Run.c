/*
 * Project I.G.I. (2000) - decompiled function 004806E0
 *
 * Name      : FireBall_Run
 * Module    : misc
 * Signature : uint32_t FireBall_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FireBall_Run(int32_t arg1)
{
  int32_t iVal1;
  int32_t stackI_8;

  if (0 < *(int32_t *)(arg1 + 0xfc)) {
    *(int32_t *)(arg1 + 0xfc) = *(int32_t *)(arg1 + 0xfc) + -1;
    return;
  }
  iVal1 = ModelLod_GetTexAnimCount(**(uint32_t **)(arg1 + 0x6c));
  if (iVal1 == 0) {
    *(uint32_t *)(arg1 + 0xf0) = 0xffffffff;
  }
  else {
    iVal1 = ModelLod_GetTexAnimFrames(**(uint32_t **)(arg1 + 0x6c),0);
    stackI_8 = (int32_t)(int64_t)
                    ROUND(((long double)(*(int32_t *)(arg1 + 0xf8) - *(int32_t *)(arg1 + 0xf4)) /
                          (long double)*(int32_t *)(arg1 + 0x108)) * (long double)iVal1);
    *(int32_t *)(arg1 + 0xf0) = stackI_8 % iVal1;
  }
  if (*(int32_t *)(arg1 + 0xf4) == 0) {
    QTask_FindType(arg1);
    return;
  }
  *(int32_t *)(arg1 + 0xf4) = *(int32_t *)(arg1 + 0xf4) + -1;
  return;
}
