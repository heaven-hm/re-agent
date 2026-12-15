/*
 * Project I.G.I. (2000) - decompiled function 005312D0
 *
 * Name      : PointLightObj_SetRange
 * Module    : misc
 * Signature : uint32_t PointLightObj_SetRange(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t PointLightObj_SetRange(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
{
  *(uint32_t *)(arg2 + 0x74) = arg4;
  DynCube_Move(arg1,arg2,arg3,arg4);
  return;
}
