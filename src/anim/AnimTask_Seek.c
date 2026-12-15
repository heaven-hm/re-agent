/*
 * Project I.G.I. (2000) - decompiled function 004F3EF0
 *
 * Name      : AnimTask_Seek
 * Module    : anim
 * Signature : uint32_t AnimTask_Seek(int32_t arg1, int32_t arg2)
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

uint32_t AnimTask_Seek(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  if ((arg2 == 0) || (arg2 < *(int32_t *)(arg1 + 0x20154))) {
    uPtr2 = (uint32_t *)(arg1 + 0x6c);
    for (iVal1 = 0x22; iVal1 != 0; iVal1 = iVal1 + -1) {
      *uPtr2 = 0;
      uPtr2 = uPtr2 + 1;
    }
    *(uint32_t *)(arg1 + 0x20154) = 0;
    if (-1 < arg2) {
      arg2 = arg2 + 1;
      do {
        AnimTask_Step(arg1);
        arg2 = arg2 + -1;
      } while (arg2 != 0);
    }
  }
  else if (*(int32_t *)(arg1 + 0x20154) < arg2) {
    do {
      AnimTask_Step(arg1);
      iVal1 = *(int32_t *)(arg1 + 0x20154) + 1;
      *(int32_t *)(arg1 + 0x20154) = iVal1;
    } while (iVal1 < arg2);
    return;
  }
  return;
}
