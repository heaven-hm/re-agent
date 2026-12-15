/*
 * Project I.G.I. (2000) - decompiled function 004BB180
 *
 * Name      : Asm_AddName
 * Module    : asm
 * Signature : int32_t Asm_AddName(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

int32_t Asm_AddName(int32_t arg1, uint8_t *arg2)
{
  uint8_t bVal1;
  uint32_t * uPtr2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint8_t * bPtr9;
  bool bVal10;

  uPtr5 = *(uint32_t **)(arg1 + 0x2c);
  iVal8 = 0;
  for (uPtr2 = (uint32_t *)*uPtr5; uPtr2 != (uint32_t *)0x0; uPtr2 = (uint32_t *)*uPtr2)
  {
    bPtr3 = (uint8_t *)(uPtr5 + 2);
    bPtr9 = arg2;
    do {
      bVal1 = *bPtr3;
      bVal10 = bVal1 < *bPtr9;
      if (bVal1 != *bPtr9) {
label_004bb1c4:
        iVal4 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
        goto label_004bb1c9;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr3[1];
      bVal10 = bVal1 < bPtr9[1];
      if (bVal1 != bPtr9[1]) goto label_004bb1c4;
      bPtr3 = bPtr3 + 2;
      bPtr9 = bPtr9 + 2;
    } while (bVal1 != 0);
    iVal4 = 0;
label_004bb1c9:
    if (iVal4 == 0) {
      if (uPtr5 != (uint32_t *)0x0) {
        return iVal8;
      }
      break;
    }
    iVal8 = iVal8 + 1;
    uPtr5 = uPtr2;
  }
  uPtr5 = (uint32_t *)Mem_Alloc(0x88,4);
  uPtr5[1] = 0;
  *uPtr5 = 0;
  List_AddTail((uint32_t *)(arg1 + 0x2c),uPtr5);
  uVal6 = 0xffffffff;
  do {
    bPtr3 = arg2;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    bPtr3 = arg2 + 1;
    bVal1 = *arg2;
    arg2 = bPtr3;
  } while (bVal1 != 0);
  uVal6 = ~uVal6;
  bPtr3 = bPtr3 + -uVal6;
  bPtr9 = (uint8_t *)(uPtr5 + 2);
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)bPtr9 = *(uint32_t *)bPtr3;
    bPtr3 = bPtr3 + 4;
    bPtr9 = bPtr9 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *bPtr9 = *bPtr3;
    bPtr3 = bPtr3 + 1;
    bPtr9 = bPtr9 + 1;
  }
  return iVal8;
}
