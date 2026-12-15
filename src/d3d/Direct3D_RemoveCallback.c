/*
 * Project I.G.I. (2000) - decompiled function 00495220
 *
 * Name      : Direct3D_RemoveCallback
 * Module    : d3d
 * Signature : uint32_t Direct3D_RemoveCallback(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_RemoveCallback(int32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  uPtr2 = (uint32_t *)0x0;
  uPtr3 = (uint32_t *)*arg2;
  while( true ) {
    if (uPtr3 == (uint32_t *)0x0) {
      return 0;
    }
    if (uPtr3[1] == arg1) break;
    uPtr2 = uPtr3;
    uPtr3 = (uint32_t *)*uPtr3;
  }
  if (uPtr2 == (uint32_t *)0x0) {
    *arg2 = *uPtr3;
    return ((uint32_t)(((uint64_t)((int3)((uint32_t)uPtr3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
  }
  uVal1 = *uPtr3;
  *uPtr2 = uVal1;
  return ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
