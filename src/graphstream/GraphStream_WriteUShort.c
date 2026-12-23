/*
 * Project I.G.I. (2000) - decompiled function 004FA560
 *
 * Name      : GraphStream_WriteUShort
 * Module    : graphstream
 * Signature : char GraphStream_WriteUShort(GraphStream * graphStream, uint16_t uint16Value)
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

char GraphStream_WriteUShort(GraphStream * graphStream, uint16_t uint16Value)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t param2 = (uint32_t)(uint16Value);
  uint32_t _local_4;
  uint32_t inECX;
  uint8_t localVar_4;
  uint16_t localVar_3;
  uint8_t stackUint_1;

  stackUint_1 = (uint8_t)((uint32_t)inECX >> 0x18);
  _local_4 = ((uint32_t)(((uint64_t)(param2) << 8) | ((uint64_t)(2) & 0xFFULL)));
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Write(*(uint32_t *)(param1 + 4),&localVar_4,3);
  return (char)(1);

}
