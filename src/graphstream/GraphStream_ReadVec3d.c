/*
 * Project I.G.I. (2000) - decompiled function 004FA910
 *
 * Name      : GraphStream_ReadVec3d
 * Module    : graphstream
 * Signature : char GraphStream_ReadVec3d(GraphStream * s, Vec3d * arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

char GraphStream_ReadVec3d(GraphStream * s, Vec3d * arg2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(s));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint8_t localVar_1c;
  uint32_t localVar_1b [6];

  File_Flush(*(uint32_t *)(text + 4));
  File_Read((File *)(uintptr_t)(*(uint32_t *)(text + 4)), (void *)(uintptr_t)(&localVar_1c), (int)(0x19));
  uintPtr2 = localVar_1b;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return (char)(1);

}
