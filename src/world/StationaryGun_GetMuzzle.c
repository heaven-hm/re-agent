/*
 * Project I.G.I. (2000) - decompiled function 00475310
 *
 * Name      : StationaryGun_GetMuzzle
 * Module    : world
 * Signature : uint32_t StationaryGun_GetMuzzle(int32_t arg1, uint32_t *arg2, uint32_t *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_GetMuzzle(int32_t arg1, uint32_t *arg2, uint32_t *arg3)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = (uint32_t *)(arg1 + 0x188);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg3 = arg3 + 1;
  }
  uPtr2 = (uint32_t *)(arg1 + 0x170);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg2 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg2 = arg2 + 1;
  }
  return;
}
