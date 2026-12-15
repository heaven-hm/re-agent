/*
 * Project I.G.I. (2000) - decompiled function 004B7CF0
 *
 * Name      : Palette_Create
 * Module    : misc
 * Signature : uint32_t Palette_Create(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Palette_Create(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint32_t * local_c;
  uint32_t local_8;
  uint32_t local_4;

  uVal1 = RenderMode_GetCurrent();
  local_c = arg1;
  local_4 = arg2;
  *arg1 = uVal1;
  local_8 = arg3;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a48]))(&local_c);
  return;
}
