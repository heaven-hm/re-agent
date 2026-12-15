/*
 * Project I.G.I. (2000) - decompiled function 004F94D0
 *
 * Name      : Graph_GetNodeSize
 * Module    : graph
 * Signature : uint32_t Graph_GetNodeSize(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_GetNodeSize(int32_t parameter1)
{
  int16_t *shortPointer1;
  int32_t integerValue2;

  integerValue2 = 0;
  shortPointer1 = &globalData_00a77228;
  do {
    if (*(int16_t *)(parameter1 + 0x1c) == *shortPointer1) {
      return (&globalData_00a7722c)[integerValue2 * 2];
    }
    shortPointer1 = shortPointer1 + 4;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)shortPointer1 < 0xa77248);
  Error_Show(string_Undefined_GraphNodeDataSize_0054e390);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
