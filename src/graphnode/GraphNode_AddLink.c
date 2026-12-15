/*
 * Project I.G.I. (2000) - decompiled function 004F9C10
 *
 * Name      : GraphNode_AddLink
 * Module    : graphnode
 * Signature : uint32_t GraphNode_AddLink(int32_t node, uint32_t link)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

uint32_t GraphNode_AddLink(int32_t node, uint32_t link)
{
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = 0;
  ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((node + 0x13c))));
  do {
    if (*ptrVal2 == 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((node + 0x13c + intValue1 * 4)))) = link;
      return 0;
    }
    intValue1 = intValue1 + 1;
    ptrVal2 = ptrVal2 + 1;
  } while (intValue1 < 0x40);
  Warning_Show(string_GRAPHNODE_LINKLIMIT_REACHED_0054e3c8);
  return 0;
}
