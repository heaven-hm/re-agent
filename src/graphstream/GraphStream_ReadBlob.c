/*
 * Project I.G.I. (2000) - decompiled function 004FA9D0
 *
 * Name      : GraphStream_ReadBlob
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadBlob(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_ReadBlob(int32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t localValue_4 [4];

  integerValue1 = parameter1;
  GraphStream_ReadByte(parameter1,&parameter1);
  GraphStream_ReadInt(integerValue1,localValue_4);
  File_Flush(*(uint32_t *)(integerValue1 + 4));
  Resource_Unpack(*(uint32_t *)(integerValue1 + 4),parameter2,parameter3);
  return 1;
}
