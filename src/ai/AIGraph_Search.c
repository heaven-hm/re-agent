/*
 * Project I.G.I. (2000) - decompiled function 0048E300
 *
 * Name      : AIGraph_Search
 * Module    : ai
 * Signature : uint32_t AIGraph_Search(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_Search(uint32_t arg1)
{
  uint32_t register0x00000010;
  char cVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t * ptrVal8;
  uint32_t * uPtr9;
  int32_t iVal10;
  int32_t * inStack0000140c;
  int32_t inStack00001410;
  CodePointer * inStack00001414;
  int32_t aiStack_7ffffffc [536870907];

  Unresolved_004A54A0();
  ptrVal7 = (int32_t *)((int32_t)register0x00000010 + 0x404);
  iVal10 = 0;
  if ((inStack0000140c != (int32_t *)0x0) && (inStack00001414 != (CodePointer *)0x0)) {
    iVal2 = *inStack0000140c;
    iVal6 = 1;
    uPtr9 = (uint32_t *)register0x00000010;
    for (iVal4 = 0x100; uPtr9 = uPtr9 + 1, iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr9 = 0;
    }
    (&arg1)[iVal2] = 1;
    while (iVal2 != -1) {
      iVal2 = Graph_GetNode();
      cVal1 = (*inStack00001414)();
      if (cVal1 != '\0') {
        return 1;
      }
      iVal4 = 0;
      ptrVal3 = (int32_t *)((int32_t)register0x00000010 + iVal6 * 4 + 0x404);
      ptrVal8 = (int32_t *)(iVal2 + 0x13c);
      do {
        if (inStack00001410 <= iVal10) break;
        iVal2 = *ptrVal8;
        if (iVal2 != 0) {
          iVal5 = *(int32_t *)(iVal2 + 8);
          if (*ptrVal7 == iVal5) {
            iVal5 = *(int32_t *)(iVal2 + 0xc);
          }
          if ((&arg1)[iVal5] == '\0') {
            (&arg1)[iVal5] = 1;
            *ptrVal3 = iVal5;
            iVal6 = iVal6 + 1;
            ptrVal3 = ptrVal3 + 1;
            iVal10 = iVal10 + 1;
            *ptrVal3 = -1;
          }
        }
        iVal4 = iVal4 + 1;
        ptrVal8 = ptrVal8 + 1;
      } while (iVal4 < 0x40);
      ptrVal3 = ptrVal7 + 1;
      ptrVal7 = ptrVal7 + 1;
      iVal2 = *ptrVal3;
    }
  }
  return 0;
}
