/*
 * Project I.G.I. (2000) - decompiled function 004FA6A0
 *
 * Name      : GraphStream_WriteDouble
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteDouble(int32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_WriteDouble(int32_t param1, uint32_t param2, uint32_t param3)
{
  uint8_t localVar_c;
  uint32_t localVar_b;
  uint32_t localVar_7;

  localVar_c = 7;
  localVar_b = param2;
  localVar_7 = param3;
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Write(*(uint32_t *)(param1 + 4),&localVar_c,9);
  return 1;
}
