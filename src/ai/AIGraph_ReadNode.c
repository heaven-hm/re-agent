/*
 * Project I.G.I. (2000) - decompiled function 00509480
 *
 * Name      : AIGraph_ReadNode
 * Module    : ai
 * Signature : void AIGraph_ReadNode(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_ReadNode(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t stackIntegerValue_8;
  uint8_t stackArray_4 [4];

  integerValue1 = parameter2;
  GraphStream_ReadInt(*(uint32_t *)(parameter2 + 4),&parameter2);
  integerValue2 = 0;
  if (0 < parameter2) {
    do {
      GraphStream_ReadInt(*(uint32_t *)(integerValue1 + 4),stackArray_4);
      GraphStream_ReadInt(*(uint32_t *)(integerValue1 + 4),stackArray_4);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < parameter2);
  }
  GraphStream_ReadInt(*(uint32_t *)(integerValue1 + 4),&stackIntegerValue_8);
  integerValue2 = 0;
  if (0 < stackIntegerValue_8) {
    do {
      GraphStream_ReadInt(*(uint32_t *)(integerValue1 + 4),stackArray_4);
      GraphStream_ReadInt(*(uint32_t *)(integerValue1 + 4),stackArray_4);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < stackIntegerValue_8);
  }
  return;
}
