/*
 * Project I.G.I. (2000) - decompiled function 004FA810
 *
 * Name      : GraphStream_ReadShort
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadShort(int32_t param1, uint16_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_ReadShort(int32_t param1, uint16_t * param2)
{
  int32_t intValue1;

  intValue1 = param1;
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Read(*(uint32_t *)(intValue1 + 4),&param1,3);
  *param2 = igi_subpiece16((const void *)&(param1), 1);
  return 1;
}
