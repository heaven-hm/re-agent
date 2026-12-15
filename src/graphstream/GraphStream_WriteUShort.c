/*
 * Project I.G.I. (2000) - decompiled function 004FA560
 *
 * Name      : GraphStream_WriteUShort
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteUShort(int32_t parameter1,uint16_t parameter2)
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

uint32_t GraphStream_WriteUShort(int32_t parameter1,uint16_t parameter2)
{
  uint32_t inputRegister;
  uint8_t localValue_4;
  uint16_t localValue_3;
  uint8_t stackUnsignedValue_1;

  stackUnsignedValue_1 = (uint8_t)((uint32_t)inputRegister >> 0x18);
  _localValue_4 = ((uint32_t)(((uint64_t)(parameter2) << 8) | ((uint64_t)(2) & 0xFFULL)));
  File_Flush(*(uint32_t *)(parameter1 + 4));
  File_Write(*(uint32_t *)(parameter1 + 4),&localValue_4,3);
  return 1;
}
