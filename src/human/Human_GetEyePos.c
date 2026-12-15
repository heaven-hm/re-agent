/*
 * Project I.G.I. (2000) - decompiled function 00465820
 *
 * Name      : Human_GetEyePos
 * Module    : human
 * Signature : uint32_t Human_GetEyePos(uint32_t *arg1, int32_t arg2)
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

uint32_t Human_GetEyePos(uint32_t *arg1, int32_t arg2)
{
  char cVal1;

  arg1[4] = 0xe147ae14;
  arg1[5] = 0x40a6147a;
  cVal1 = Human_IsCrouching(arg2);
  if (cVal1 != '\0') {
    arg1[4] = 0x66666666;
    arg1[5] = 0x40966666;
  }
  *arg1 = *(uint32_t *)(arg2 + 0x20);
  arg1[1] = *(uint32_t *)(arg2 + 0x24);
  arg1[2] = *(uint32_t *)(arg2 + 0x28);
  arg1[3] = *(uint32_t *)(arg2 + 0x2c);
  *(double *)(arg1 + 4) = *(double *)(arg2 + 0x30) + *(double *)(arg1 + 4);
  return;
}
