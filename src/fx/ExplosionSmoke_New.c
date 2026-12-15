/*
 * Project I.G.I. (2000) - decompiled function 0047F1B0
 *
 * Name      : ExplosionSmoke_New
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_New(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplosionSmoke_New(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  uVal1 = Level_GetDynamic(globalData_005c115c,0);
  iVal2 = Task_New(uVal1);
  uPtr4 = (uint32_t *)(iVal2 + 0x28);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *arg1;
    arg1 = arg1 + 1;
    uPtr4 = uPtr4 + 1;
  }
  *(uint32_t *)(iVal2 + 0x20) = arg3;
  *(uint32_t *)(iVal2 + 0x24) = arg3;
  *(uint32_t *)(iVal2 + 0x44) = 0;
  *(uint32_t *)(iVal2 + 0x40) = arg2;
  return;
}
