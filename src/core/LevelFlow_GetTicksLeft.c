/*
 * Project I.G.I. (2000) - decompiled function 004894B0
 *
 * Name      : LevelFlow_GetTicksLeft
 * Module    : core
 * Signature : uint32_t LevelFlow_GetTicksLeft(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelFlow_GetTicksLeft(void)
{
  uint32_t unsignedValue1;
  int32_t localValue_8;

  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(globalData_00bc2360 + 0x74) * -30.0);
  unsignedValue1 = -localValue_8 - *(int32_t *)(globalData_00bc2360 + 0x68);
  return unsignedValue1 & ((int32_t)unsignedValue1 < 1) - 1;
}
