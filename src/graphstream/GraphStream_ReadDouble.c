/*
 * Project I.G.I. (2000) - decompiled function 004FA8D0
 *
 * Name      : GraphStream_ReadDouble
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadDouble(int32_t parameter1,uint64_t *parameter2)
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

uint32_t GraphStream_ReadDouble(int32_t parameter1,uint64_t *parameter2)
{
  uint8_t localValue_c;
  uint64_t localValue_b;

  File_Flush(*(uint32_t *)(parameter1 + 4));
  Resource_Unpack(*(uint32_t *)(parameter1 + 4),&localValue_c,9);
  *parameter2 = localValue_b;
  return 1;
}
