/*
 * Project I.G.I. (2000) - decompiled function 004C04B0
 *
 * Name      : SymbolTable_Find
 * Module    : script
 * Signature : uint32_t SymbolTable_Find(int32_t *arg1, uint32_t *arg2, uint8_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t SymbolTable_Find(int32_t *arg1, uint32_t *arg2, uint8_t *arg3)
{
  uint8_t bVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  uint8_t * bPtr5;
  uint8_t * bPtr6;
  bool bVal7;

  iVal4 = SymbolTable_Hash(arg3,arg1[1]);
  uPtr2 = *(uint32_t **)(*arg1 + iVal4 * 0xc);
  uPtr3 = (uint32_t *)*uPtr2;
  do {
    if (uPtr3 == (uint32_t *)0x0) {
      *arg2 = 0;
      return 0;
    }
    bPtr6 = (uint8_t *)uPtr2[2];
    bPtr5 = arg3;
    do {
      bVal1 = *bPtr5;
      bVal7 = bVal1 < *bPtr6;
      if (bVal1 != *bPtr6) {
label_004c0501:
        iVal4 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
        goto label_004c0506;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr5[1];
      bVal7 = bVal1 < bPtr6[1];
      if (bVal1 != bPtr6[1]) goto label_004c0501;
      bPtr5 = bPtr5 + 2;
      bPtr6 = bPtr6 + 2;
    } while (bVal1 != 0);
    iVal4 = 0;
label_004c0506:
    if (iVal4 == 0) {
      *arg2 = uPtr2;
      return 1;
    }
    uPtr2 = uPtr3;
    uPtr3 = (uint32_t *)*uPtr3;
  } while( true );
}
