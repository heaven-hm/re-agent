/*
 * Project I.G.I. (2000) - decompiled function 004635B0
 *
 * Name      : Human_LockInput
 * Module    : human
 * Signature : uint32_t Human_LockInput(int32_t arg1)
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

uint32_t Human_LockInput(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = (uint32_t *)(arg1 + 0x110);
  for (iVal1 = 0x28; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  uPtr2 = (uint32_t *)(arg1 + 0x1b0);
  for (iVal1 = 0x28; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  *(uint8_t *)(arg1 + 0x250) = 1;
  return;
}
