/*
 * Project I.G.I. (2000) - decompiled function 004F3F60
 *
 * Name      : AnimTask_Step
 * Module    : anim
 * Signature : uint32_t AnimTask_Step(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimTask_Step(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t local_8;

  local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0xf0));
  if (local_8 < *(int32_t *)(arg1 + 0x20150)) {
    if ((*(float *)(arg1 + 0xec) != 0.0) &&
       (fVal1 = *(float *)(arg1 + 0xec) - 1.0, *(float *)(arg1 + 0xec) = fVal1, fVal1 == 0.0))
    {
      *(float *)(arg1 + 0xf0) = *(float *)(arg1 + 0xf0) + 1.0;
    }
    fVal1 = *(float *)(arg1 + 0xec);
    while ((fVal1 == 0.0 &&
           (local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0xf0)),
           local_8 < *(int32_t *)(arg1 + 0x20150)))) {
      iVal2 = (int32_t)*(char *)(arg1 + 0xf4 + local_8 * 8);
      fVal1 = *(float *)(arg1 + 0xf8 + local_8 * 8);
      if (iVal2 == 0x20) {
        local_8 = (int32_t)(int64_t)ROUND(fVal1);
        fVal1 = (float)local_8;
      }
      *(float *)(arg1 + 0x6c + iVal2 * 4) = fVal1;
      if (*(float *)(arg1 + 0xec) == 0.0) {
        *(float *)(arg1 + 0xf0) = *(float *)(arg1 + 0xf0) + 1.0;
      }
      fVal1 = *(float *)(arg1 + 0xec);
    }
  }
  AnimTask_SendControl(arg1);
  return;
}
