/*
 * Project I.G.I. (2000) - decompiled function 004D0E60
 *
 * Name      : ModelLod_SaveTexAnimState
 * Module    : render
 * Signature : uint32_t ModelLod_SaveTexAnimState(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t ModelLod_SaveTexAnimState(int32_t arg1, uint32_t *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;

  if (arg2 != (uint32_t *)0x0) {
    iVal4 = 0;
    iVal2 = *(int32_t *)(arg1 + 0xc);
    if (0 < *(int32_t *)(iVal2 + 0x10)) {
      iVal3 = 0;
      do {
        iVal4 = iVal4 + 1;
        uPtr1 = (uint32_t *)(*(int32_t *)(iVal2 + 0x14) + 4 + iVal3);
        iVal3 = iVal3 + 0x14;
        *arg2 = *uPtr1;
        iVal2 = *(int32_t *)(arg1 + 0xc);
        arg2 = arg2 + 1;
      } while (iVal4 < *(int32_t *)(iVal2 + 0x10));
    }
  }
  return;
}
