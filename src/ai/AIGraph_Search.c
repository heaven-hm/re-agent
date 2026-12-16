/*
 * Project I.G.I. (2000) - decompiled function 0048E300
 *
 * Name      : AIGraph_Search
 * Module    : ai
 * Signature : uint32_t AIGraph_Search(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_Search(uint32_t param1)
{
  uint32_t register0x00000010;
  char charValue1;
  int32_t node;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t * ptrVal7;
  int32_t * ptrVal8;
  uint32_t * uintPtr9;
  int32_t intValue10;
  int32_t * inStack0000140c;
  int32_t inStack00001410;
  CodePointer * inStack00001414;
  int32_t aiStack_7ffffffc [536870907];

  Unresolved_004A54A0();
  ptrVal7 = (int32_t *)((int32_t)register0x00000010 + 0x404);
  intValue10 = 0;
  if ((inStack0000140c != (int32_t *)0x0) && (inStack00001414 != (CodePointer *)0x0)) {
    node = *inStack0000140c;
    intValue6 = 1;
    uintPtr9 = (uint32_t *)register0x00000010;
    for (intValue4 = 0x100; uintPtr9 = uintPtr9 + 1, intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr9 = 0;
    }
    (&param1)[node] = 1;
    while (node != -1) {
      node = Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
      charValue1 = (*inStack00001414)();
      if (charValue1 != '\0') {
        return 1;
      }
      intValue4 = 0;
      ptrVal3 = (int32_t *)((int32_t)register0x00000010 + intValue6 * 4 + 0x404);
      ptrVal8 = (int32_t *)(node + 0x13c);
      do {
        if (inStack00001410 <= intValue10) break;
        node = *ptrVal8;
        if (node != 0) {
          intValue5 = *(int32_t *)(node + 8);
          if (*ptrVal7 == intValue5) {
            intValue5 = *(int32_t *)(node + 0xc);
          }
          if ((&param1)[intValue5] == '\0') {
            (&param1)[intValue5] = 1;
            *ptrVal3 = intValue5;
            intValue6 = intValue6 + 1;
            ptrVal3 = ptrVal3 + 1;
            intValue10 = intValue10 + 1;
            *ptrVal3 = -1;
          }
        }
        intValue4 = intValue4 + 1;
        ptrVal8 = ptrVal8 + 1;
      } while (intValue4 < 0x40);
      ptrVal3 = ptrVal7 + 1;
      ptrVal7 = ptrVal7 + 1;
      node = *ptrVal3;
    }
  }
  return 0;
}
