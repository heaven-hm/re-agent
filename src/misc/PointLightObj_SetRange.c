/*
 * Project I.G.I. (2000) - decompiled function 005312D0
 *
 * Name      : PointLightObj_SetRange
 * Module    : misc
 * Signature : void PointLightObj_SetRange(void * arg1, PointLightObj * l, const Vec3d * pos, float arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PointLightObj_SetRange(void * arg1, PointLightObj * l, const Vec3d * pos, float arg4)
{
  uint32_t world = (uint32_t)igi_guest_addr((const void *)(arg1));
  int32_t length = (int32_t)igi_guest_addr((const void *)(l));
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  uint32_t range = (uint32_t)(arg4);
  *(uint32_t *)(length + 0x74) = range;
  DynCube_Move(world,length,position,range);
  return;

}
