/*
 * Project I.G.I. (2000) - decompiled function 00495220
 *
 * Name      : Direct3D_RemoveCallback
 * Module    : d3d
 * Signature : uint32_t Direct3D_RemoveCallback(int32_t parameter1,uint32_t *parameter2)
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

uint32_t Direct3D_RemoveCallback(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer2 = (uint32_t *)0x0;
  unsignedPointer3 = (uint32_t *)*parameter2;
  while( true ) {
    if (unsignedPointer3 == (uint32_t *)0x0) {
      return 0;
    }
    if (unsignedPointer3[1] == parameter1) break;
    unsignedPointer2 = unsignedPointer3;
    unsignedPointer3 = (uint32_t *)*unsignedPointer3;
  }
  if (unsignedPointer2 == (uint32_t *)0x0) {
    *parameter2 = *unsignedPointer3;
    return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedPointer3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
  }
  unsignedValue1 = *unsignedPointer3;
  *unsignedPointer2 = unsignedValue1;
  return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
