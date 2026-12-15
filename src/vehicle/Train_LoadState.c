/*
 * Project I.G.I. (2000) - decompiled function 0042B280
 *
 * Name      : Train_LoadState
 * Module    : vehicle
 * Signature : uint32_t Train_LoadState(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_LoadState(int32_t arg1, int32_t *arg2)
{
  uint32_t * uPtr1;

  uPtr1 = (uint32_t *)*arg2;
  *(uint32_t *)(arg1 + 0x764) = *uPtr1;
  *(uint32_t *)(arg1 + 0x768) = uPtr1[1];
  *(uint32_t *)(arg1 + 0x720) = uPtr1[2];
  *(uint32_t *)(arg1 + 0x730) = uPtr1[3];
  Train_Place(arg1,0);
  return;
}
