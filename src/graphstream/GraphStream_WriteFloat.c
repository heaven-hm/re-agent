/*
 * Project I.G.I. (2000) - decompiled function 004FA660
 *
 * Name      : GraphStream_WriteFloat
 * Module    : graphstream
 * Signature : char GraphStream_WriteFloat(GraphStream * graphStream, float floatValue)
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

char GraphStream_WriteFloat(GraphStream * graphStream, float floatValue)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t param2 = (uint32_t)(floatValue);
  uint8_t localVar_8;
  uint32_t localVar_7;

  localVar_8 = 6;
  localVar_7 = param2;
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Write(*(uint32_t *)(param1 + 4),&localVar_8,5);
  return (char)(1);

}
