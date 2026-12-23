/*
 * Project I.G.I. (2000) - decompiled function 004FA620
 *
 * Name      : GraphStream_WriteInt
 * Module    : graphstream
 * Signature : char GraphStream_WriteInt(GraphStream * graphStream, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

char GraphStream_WriteInt(GraphStream * graphStream, int intValue)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t value = (uint32_t)(intValue);
  uint8_t localVar_8;
  uint32_t localVar_7;

  localVar_8 = 5;
  localVar_7 = value;
  File_Flush(*(uint32_t *)(text + 4));
  File_Write(*(uint32_t *)(text + 4),&localVar_8,5);
  return (char)(1);

}
