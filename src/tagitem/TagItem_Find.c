/*
 * Project I.G.I. (2000) - decompiled function 004FE730
 *
 * Name      : TagItem_Find
 * Module    : tagitem
 * Signature : int32_t * TagItem_Find(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

int32_t * TagItem_Find(int32_t arg1, uint8_t *arg2)
{
  uint8_t bVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint8_t * bPtr4;
  int32_t iVal5;
  uint8_t * bPtr6;
  bool bVal7;

  ptrVal2 = *(int32_t **)(arg1 + 8);
  if (*ptrVal2 != 0) {
    while (ptrVal2 != (int32_t *)0x0) {
      cVal3 = TaskType_IsA((int16_t)ptrVal2[7],globalData_00a7a4fc);
      if (cVal3 != '\0') {
        bPtr4 = (uint8_t *)(ptrVal2 + 8);
        bPtr6 = arg2;
        do {
          bVal1 = *bPtr4;
          bVal7 = bVal1 < *bPtr6;
          if (bVal1 != *bPtr6) {
label_004fe790:
            iVal5 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
            goto label_004fe795;
          }
          if (bVal1 == 0) break;
          bVal1 = bPtr4[1];
          bVal7 = bVal1 < bPtr6[1];
          if (bVal1 != bPtr6[1]) goto label_004fe790;
          bPtr4 = bPtr4 + 2;
          bPtr6 = bPtr6 + 2;
        } while (bVal1 != 0);
        iVal5 = 0;
label_004fe795:
        if (iVal5 == 0) {
          return ptrVal2;
        }
      }
      ptrVal2 = (int32_t *)*ptrVal2;
      if (ptrVal2 == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      if (*ptrVal2 == 0) {
        return (int32_t *)0x0;
      }
    }
  }
  return (int32_t *)0x0;
}
