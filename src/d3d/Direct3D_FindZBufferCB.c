/*
 * Project I.G.I. (2000) - decompiled function 00494690
 *
 * Name      : Direct3D_FindZBufferCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_FindZBufferCB(uint32_t * pixelFormat, uint32_t * best)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_FindZBufferCB(uint32_t * pixelFormat, uint32_t * best)
{
  int32_t intValue1;

  if ((((uint32_t)best[3] < (uint32_t)pixelFormat[3]) && (pixelFormat[1] == 0x400)) &&
     ((uint32_t)pixelFormat[3] <= (uint32_t)best[8])) {
    for (intValue1 = 8; intValue1 != 0; intValue1 = intValue1 + -1) {
      *best = *pixelFormat;
      pixelFormat = pixelFormat + 1;
      best = best + 1;
    }
  }
  return 1;
}
