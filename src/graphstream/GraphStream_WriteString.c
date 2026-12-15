/*
 * Project I.G.I. (2000) - decompiled function 004FA730
 *
 * Name      : GraphStream_WriteString
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteString(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_WriteString(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  uint8_t localValue_104;
  uint8_t localValue_103;
  char localValue_102 [258];

  unsignedValue2 = 0xffffffff;
  localValue_104 = 9;
  codePointer4 = parameter2;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer4 + 1;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  localValue_103 = (uint8_t)unsignedValue2;
  codePointer4 = localValue_102;
  for (unsignedValue3 = unsignedValue2 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *(uint32_t *)codePointer4 = *(uint32_t *)parameter2;
    parameter2 = parameter2 + 4;
    codePointer4 = codePointer4 + 4;
  }
  for (unsignedValue3 = unsignedValue2 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer4 = *parameter2;
    parameter2 = parameter2 + 1;
    codePointer4 = codePointer4 + 1;
  }
  File_Flush(*(uint32_t *)(parameter1 + 4));
  File_Write(*(uint32_t *)(parameter1 + 4),&localValue_104,unsignedValue2 + 2);
  return 1;
}
