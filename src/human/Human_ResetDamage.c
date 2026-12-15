/*
 * Project I.G.I. (2000) - decompiled function 00489E30
 *
 * Name      : Human_ResetDamage
 * Module    : human
 * Signature : uint32_t Human_ResetDamage(int32_t arg1)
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

uint32_t Human_ResetDamage(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;

  iVal2 = 0;
  *(uint32_t *)(arg1 + 0x254) = 0;
  uPtr3 = (uint32_t *)(arg1 + 0x260);
  do {
    uPtr1 = (uint32_t *)HumanDamage_GetZone((uint32_t *)(arg1 + 0x254),iVal2);
    *uPtr3 = 0;
    uPtr3[1] = *uPtr1;
    iVal2 = iVal2 + 1;
    uPtr3 = uPtr3 + 2;
  } while (iVal2 < 0x11);
  return;
}
