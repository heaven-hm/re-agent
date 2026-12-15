/*
 * Project I.G.I. (2000) - decompiled function 004FA6E0
 *
 * Name      : GraphStream_WriteVec3d
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteVec3d(int32_t parameter1,uint32_t *parameter2)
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

uint32_t GraphStream_WriteVec3d(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint8_t localValue_1c;
  uint32_t localValue_1b [6];

  localValue_1c = 8;
  unsignedPointer2 = localValue_1b;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  File_Flush(*(uint32_t *)(parameter1 + 4));
  File_Write(*(uint32_t *)(parameter1 + 4),&localValue_1c,0x19);
  return 1;
}
