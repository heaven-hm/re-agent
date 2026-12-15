/*
 * Project I.G.I. (2000) - decompiled function 004FA140
 *
 * Name      : GraphStream_Find
 * Module    : graphstream
 * Signature : uint32_t * GraphStream_Find(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t * GraphStream_Find(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)*globalData_00a774a0;
  unsignedPointer2 = globalData_00a774a0;
  while( true ) {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (unsignedPointer2[2] == parameter1) break;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  return unsignedPointer2;
}
