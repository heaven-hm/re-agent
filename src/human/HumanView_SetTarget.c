/*
 * Project I.G.I. (2000) - decompiled function 00465920
 *
 * Name      : HumanView_SetTarget
 * Module    : human
 * Signature : uint32_t HumanView_SetTarget(int32_t arg1, uint32_t *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_SetTarget(int32_t arg1, uint32_t *arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  *(uint8_t *)(arg1 + 0x198) = arg3;
  if (arg2 == (uint32_t *)0x0) {
    *(uint32_t *)(arg1 + 0x180) = 0;
    *(uint32_t *)(arg1 + 0x188) = 0;
    *(uint32_t *)(arg1 + 400) = 0;
    *(uint32_t *)(arg1 + 0x184) = 0;
    *(uint32_t *)(arg1 + 0x18c) = 0;
    *(uint32_t *)(arg1 + 0x194) = 0;
    return;
  }
  uPtr2 = (uint32_t *)(arg1 + 0x180);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = *arg2;
    arg2 = arg2 + 1;
    uPtr2 = uPtr2 + 1;
  }
  return;
}
