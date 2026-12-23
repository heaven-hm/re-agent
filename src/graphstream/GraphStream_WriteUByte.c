/*
 * Project I.G.I. (2000) - decompiled function 004FA4E0
 *
 * Name      : GraphStream_WriteUByte
 * Module    : graphstream
 * Signature : char GraphStream_WriteUByte(GraphStream * graphStream, uint8_t byteValue)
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

char GraphStream_WriteUByte(GraphStream * graphStream, uint8_t byteValue)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t value = (uint32_t)(byteValue);
  uint32_t _stackArr_4;
  uint16_t inCX;
  uint8_t stackBytes_4 [3];
  uint8_t localVar_1;

  _stackArr_4 = ((uint32_t)(((uint64_t)(value) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(0) << 16) | ((uint64_t)(inCX) & 0xFFFFULL)))) & 0xFFFFFFULL)));
  File_Flush(*(uint32_t *)(text + 4));
  File_Write(*(uint32_t *)(text + 4),stackBytes_4 + 2,2);
  return (char)(1);

}
