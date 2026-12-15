/*
 * Project I.G.I. (2000) - decompiled function 004B7630
 *
 * Name      : Grid_New
 * Module    : render
 * Signature : uint32_t * Grid_New(int32_t arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t * Grid_New(int32_t arg1, int32_t arg2, uint32_t arg3)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  uVal5 = arg1 * arg2;
  uVal4 = uVal5 + 0x13;
  uPtr1 = (uint32_t *)Mem_Alloc(uVal4,4);
  uPtr6 = uPtr1;
  for (uVal3 = uVal4 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 1;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint8_t *)uPtr6 = 0;
    uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
  }
  iVal2 = Sprite_IsFixed(arg3);
  *uPtr1 = (uint32_t)(iVal2 == 0);
  *(uint16_t *)(uPtr1 + 1) = (uint16_t)arg1;
  *(int16_t *)((int32_t)uPtr1 + 6) = (int16_t)arg2;
  uPtr1[2] = arg3;
  uVal4 = Mem_Alloc(arg2 * 2,4);
  uPtr1[3] = uVal4;
  iVal2 = 0;
  if (0 < arg2) {
    do {
      iVal2 = iVal2 + 1;
      *(uint16_t *)((uPtr1[3] - 2) + iVal2 * 2) = 0;
    } while (iVal2 < arg2);
  }
  if (0 < (int32_t)uVal5) {
    uPtr6 = uPtr1 + 4;
    for (uVal4 = uVal5 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *uPtr6 = 0;
      uPtr6 = uPtr6 + 1;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint8_t *)uPtr6 = 0;
      uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
    }
  }
  return uPtr1;
}
