/*
 * Project I.G.I. (2000) - decompiled function 004CEE30
 *
 * Name      : ModelLod_Find
 * Module    : render
 * Signature : uint32_t * ModelLod_Find(uint8_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t * ModelLod_Find(uint8_t *arg1)
{
  uint8_t bVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint8_t * bPtr5;
  int32_t iVal6;
  uint8_t * bPtr7;
  bool bVal8;

  uPtr4 = (uint32_t *)*globalData_00a4ec60;
  uPtr3 = globalData_00a4ec60;
  do {
    uPtr2 = uPtr4;
    if (uPtr2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    uPtr4 = (uint32_t *)uPtr3[10];
    for (uPtr3 = *(uint32_t **)uPtr3[10]; uPtr3 != (uint32_t *)0x0;
        uPtr3 = (uint32_t *)*uPtr3) {
      bPtr7 = (uint8_t *)uPtr4[2];
      bPtr5 = arg1;
      do {
        bVal1 = *bPtr5;
        bVal8 = bVal1 < *bPtr7;
        if (bVal1 != *bPtr7) {
label_004cee74:
          iVal6 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
          goto label_004cee79;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr5[1];
        bVal8 = bVal1 < bPtr7[1];
        if (bVal1 != bPtr7[1]) goto label_004cee74;
        bPtr5 = bPtr5 + 2;
        bPtr7 = bPtr7 + 2;
      } while (bVal1 != 0);
      iVal6 = 0;
label_004cee79:
      if (iVal6 == 0) {
        return uPtr4;
      }
      uPtr4 = uPtr3;
    }
    uPtr4 = (uint32_t *)*uPtr2;
    uPtr3 = uPtr2;
  } while( true );
}
