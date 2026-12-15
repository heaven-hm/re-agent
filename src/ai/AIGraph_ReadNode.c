/*
 * Project I.G.I. (2000) - decompiled function 00509480
 *
 * Name      : AIGraph_ReadNode
 * Module    : ai
 * Signature : uint32_t AIGraph_ReadNode(uint32_t arg1, int32_t arg2)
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

uint32_t AIGraph_ReadNode(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t stackI_8;
  uint8_t stackArr_4 [4];

  iVal1 = arg2;
  GraphStream_ReadInt(*(uint32_t *)(arg2 + 4),&arg2);
  iVal2 = 0;
  if (0 < arg2) {
    do {
      GraphStream_ReadInt(*(uint32_t *)(iVal1 + 4),stackArr_4);
      GraphStream_ReadInt(*(uint32_t *)(iVal1 + 4),stackArr_4);
      iVal2 = iVal2 + 1;
    } while (iVal2 < arg2);
  }
  GraphStream_ReadInt(*(uint32_t *)(iVal1 + 4),&stackI_8);
  iVal2 = 0;
  if (0 < stackI_8) {
    do {
      GraphStream_ReadInt(*(uint32_t *)(iVal1 + 4),stackArr_4);
      GraphStream_ReadInt(*(uint32_t *)(iVal1 + 4),stackArr_4);
      iVal2 = iVal2 + 1;
    } while (iVal2 < stackI_8);
  }
  return;
}
