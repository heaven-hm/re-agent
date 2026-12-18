/*
 * Project I.G.I. (2000) - decompiled function 004FC7B0
 *
 * Name      : PhysicsObj_IsResting
 * Module    : physics
 * Signature : int PhysicsObj_IsResting(PhysObj * physObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int PhysicsObj_IsResting(PhysObj * physObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  char charValue1;

  charValue1 = *(char *)(object + 0x690);
  *(uint8_t *)(object + 0x690) = 0;
  if ((((0 < *(int32_t *)(object + 0x1b8)) && (charValue1 == '\0')) && (*(int32_t *)(object + 0x14c) == 0)) &&
     ((*(float *)(object + 0xf8) < *(float *)(*(int32_t *)(object + 0x1b4) + 0x2cc) &&
      (*(float *)(object + 0x140) * *(float *)(object + 0x140) +
       *(float *)(object + 0x13c) * *(float *)(object + 0x13c) +
       *(float *)(object + 0x138) * *(float *)(object + 0x138) <
       *(float *)(*(int32_t *)(object + 0x1b4) + 0x2d0))))) {
    return (int)(1);
  }
  return (int)(0);

}
