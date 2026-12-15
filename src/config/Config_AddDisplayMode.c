/*
 * Project I.G.I. (2000) - decompiled function 00404390
 *
 * Name      : Config_AddDisplayMode
 * Module    : config
 * Signature : uint32_t Config_AddDisplayMode(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_AddDisplayMode(int32_t arg1)
{
  uint32_t * uPtr1;
  uint8_t bVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  int32_t iVal5;
  uint8_t * bPtr6;
  int32_t iVal7;
  bool bVal8;

  if ((((arg1 != -0x1c) && (0x27f < *(int32_t *)(arg1 + 4))) && (0x1df < *(int32_t *)(arg1 + 8)))
     && (iVal5 = 0, 0 < globalData_00567c90)) {
    iVal7 = 0;
    do {
      bPtr6 = &globalData_00567c98 + iVal7;
      bPtr3 = (uint8_t *)(arg1 + 0x1c);
      do {
        bVal2 = *bPtr3;
        bVal8 = bVal2 < *bPtr6;
        if (bVal2 != *bPtr6) {
label_004043f7:
          iVal4 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
          goto label_004043fc;
        }
        if (bVal2 == 0) break;
        bVal2 = bPtr3[1];
        bVal8 = bVal2 < bPtr6[1];
        if (bVal2 != bPtr6[1]) goto label_004043f7;
        bPtr3 = bPtr3 + 2;
        bPtr6 = bPtr6 + 2;
      } while (bVal2 != 0);
      iVal4 = 0;
label_004043fc:
      if (iVal4 == 0) {
        uPtr1 = (uint32_t *)(&globalData_00567d98 + *(int32_t *)((int32_t)&globalData_00568098 + iVal7) * 0xc + iVal7);
        *uPtr1 = *(uint32_t *)(arg1 + 4);
        uPtr1[1] = *(uint32_t *)(arg1 + 8);
        uPtr1[2] = *(uint32_t *)(arg1 + 0x10);
        *(int32_t *)((int32_t)&globalData_00568098 + iVal7) = *(int32_t *)((int32_t)&globalData_00568098 + iVal7) + 1;
      }
      iVal5 = iVal5 + 1;
      iVal7 = iVal7 + 0x404;
    } while (iVal5 < globalData_00567c90);
  }
  return;
}
