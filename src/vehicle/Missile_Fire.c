/*
 * Project I.G.I. (2000) - decompiled function 004298A0
 *
 * Name      : Missile_Fire
 * Module    : vehicle
 * Signature : uint32_t Missile_Fire(uint32_t arg1, uint32_t *arg2)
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

uint32_t Missile_Fire(uint32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = arg2[8];
  uVal2 = Level_GetDynamic(*arg2,arg2[1],arg2[2],arg2[5],
                              *(uint32_t *)(iVal1 + 0x660),arg2[6],arg2[7],
                              *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x6e0)),iVal1);
  Missile_New(uVal2);
  return;
}
