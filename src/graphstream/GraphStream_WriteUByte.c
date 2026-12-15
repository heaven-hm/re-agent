/*
 * Project I.G.I. (2000) - decompiled function 004FA4E0
 *
 * Name      : GraphStream_WriteUByte
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteUByte(int32_t parameter1,uint8_t parameter2)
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

uint32_t GraphStream_WriteUByte(int32_t parameter1,uint8_t parameter2)
{
  uint16_t inputRegister;
  uint8_t stackArray_4 [3];
  uint8_t localValue_1;

  _stackArray_4 = ((uint32_t)(((uint64_t)(parameter2) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(0) << 16) | ((uint64_t)(inputRegister) & 0xFFFFULL)))) & 0xFFFFFFULL)));
  File_Flush(*(uint32_t *)(parameter1 + 4));
  File_Write(*(uint32_t *)(parameter1 + 4),stackArray_4 + 2,2);
  return 1;
}
