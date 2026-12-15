/*
 * Project I.G.I. (2000) - decompiled function 00463260
 *
 * Name      : Human_SnapToGround
 * Module    : human
 * Signature : uint32_t Human_SnapToGround(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_SnapToGround(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18 [6];

  uPtr2 = (uint32_t *)(arg1 + 0x20);
  uPtr3 = local_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  Human_ProbeGround(arg1,local_18,local_18,&local_24,arg1 + 0x2f4,0x4a7a0000);
  Human_SetPosition(arg1,local_18);
  return;
}
