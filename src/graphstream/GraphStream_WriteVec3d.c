/*
 * Project I.G.I. (2000) - decompiled function 004FA6E0
 *
 * Name      : GraphStream_WriteVec3d
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteVec3d(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_WriteVec3d(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint8_t local_1c;
  uint32_t local_1b [6];

  local_1c = 8;
  uPtr2 = local_1b;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = *arg2;
    arg2 = arg2 + 1;
    uPtr2 = uPtr2 + 1;
  }
  File_Flush(*(uint32_t *)(arg1 + 4));
  File_Write(*(uint32_t *)(arg1 + 4),&local_1c,0x19);
  return 1;
}
