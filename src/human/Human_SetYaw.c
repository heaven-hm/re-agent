/*
 * Project I.G.I. (2000) - decompiled function 00463220
 *
 * Name      : Human_SetYaw
 * Module    : human
 * Signature : uint32_t Human_SetYaw(int32_t arg1, uint32_t arg2)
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

uint32_t Human_SetYaw(int32_t arg1, uint32_t arg2)
{
  *(uint32_t *)(arg1 + 0x50c) = arg2;
  *(uint32_t *)(arg1 + 0x508) = arg2;
  Matrix_SetRotZ(arg1 + 0x78,arg2);
  BoneObj_Update(arg1 + 0x78,arg1 + 0x68);
  return;
}
