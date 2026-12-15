/*
 * Project I.G.I. (2000) - decompiled function 005127E0
 *
 * Name      : Glow_ReadBufferHandler
 * Module    : fx
 * Signature : uint32_t Glow_ReadBufferHandler(int32_t arg1)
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

uint32_t Glow_ReadBufferHandler(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t stackU_8;

  stackU_8 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x10) - 16.0);
  uVal1 = stackU_8;
  stackU_8 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0xc) - 16.0);
  Task_Nothing(*(uint32_t *)(arg1 + 0x14),stackU_8,uVal1,0x20,0x20);
  return;
}
