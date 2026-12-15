/*
 * Project I.G.I. (2000) - decompiled function 004FA810
 *
 * Name      : GraphStream_ReadShort
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadShort(int32_t arg1, uint16_t *arg2)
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

uint32_t GraphStream_ReadShort(int32_t arg1, uint16_t *arg2)
{
  int32_t iVal1;

  iVal1 = arg1;
  File_Flush(*(uint32_t *)(arg1 + 4));
  File_Read(*(uint32_t *)(iVal1 + 4),&arg1,3);
  *arg2 = igi_subpiece16((const void *)&(arg1), 1);
  return 1;
}
