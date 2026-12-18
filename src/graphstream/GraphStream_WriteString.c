/*
 * Project I.G.I. (2000) - decompiled function 004FA730
 *
 * Name      : GraphStream_WriteString
 * Module    : graphstream
 * Signature : char GraphStream_WriteString(GraphStream * graphStream, const char * text)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

char GraphStream_WriteString(GraphStream * graphStream, const char * text)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(graphStream));
  char * param2 = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  uint8_t localVar_104;
  uint8_t localVar_103;
  char localVar_10 [258];

  uintValue2 = 0xffffffff;
  localVar_104 = 9;
  charPtr4 = param2;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr4 + 1;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  localVar_103 = (uint8_t)uintValue2;
  charPtr4 = localVar_10;
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *(uint32_t *)charPtr4 = *(uint32_t *)param2;
    param2 = param2 + 4;
    charPtr4 = charPtr4 + 4;
  }
  for (uintValue3 = uintValue2 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr4 = *param2;
    param2 = param2 + 1;
    charPtr4 = charPtr4 + 1;
  }
  File_Flush(*(uint32_t *)(param1 + 4));
  File_Write(*(uint32_t *)(param1 + 4),&localVar_104,uintValue2 + 2);
  return (char)(1);

}
