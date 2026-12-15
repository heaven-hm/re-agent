/*
 * Project I.G.I. (2000) - decompiled function 004FA950
 *
 * Name      : GraphStream_ReadString
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadString(int32_t parameter1,uint32_t *parameter2)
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

uint32_t GraphStream_ReadString(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  uint8_t localValue_104;
  uint8_t localValue_103;
  uint32_t stackArray_102 [64];

  File_Flush(*(uint32_t *)(parameter1 + 4));
  Resource_Unpack(*(uint32_t *)(parameter1 + 4),&localValue_104,2);
  File_Flush(*(uint32_t *)(parameter1 + 4));
  Resource_Unpack(*(uint32_t *)(parameter1 + 4),stackArray_102,_localValue_103 & 0xff);
  unsignedPointer2 = stackArray_102;
  for (unsignedValue1 = (_localValue_103 & 0xff) >> 2; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
    *parameter2 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter2 = parameter2 + 1;
  }
  for (_localValue_103 = _localValue_103 & 3; _localValue_103 != 0; _localValue_103 = _localValue_103 - 1) {
    *(uint8_t *)parameter2 = *(uint8_t *)unsignedPointer2;
    unsignedPointer2 = (uint32_t *)((int32_t)unsignedPointer2 + 1);
    parameter2 = (uint32_t *)((int32_t)parameter2 + 1);
  }
  return 1;
}
