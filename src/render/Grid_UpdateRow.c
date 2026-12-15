/*
 * Project I.G.I. (2000) - decompiled function 004B7730
 *
 * Name      : Grid_UpdateRow
 * Module    : render
 * Signature : uint32_t Grid_UpdateRow(int32_t *arg1, int32_t arg2)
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

uint32_t Grid_UpdateRow(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  uint8_t bVal2;
  int32_t iVal3;
  int16_t sVal4;
  int32_t iVal5;
  int16_t sVal6;
  int16_t sVal7;
  int16_t sVal8;
  int32_t iVal9;

  iVal5 = arg1[2];
  iVal9 = (int32_t)(int16_t)arg1[1];
  iVal3 = *(int32_t *)(iVal5 + 8);
  sVal8 = 0;
  iVal1 = iVal9 * arg2 + 0x10;
  sVal6 = 0;
  if (*arg1 == 0) {
    sVal4 = Sprite_Width(iVal5);
    iVal5 = 0;
    sVal7 = 0;
    if (0 < iVal9) {
      do {
        sVal6 = sVal7;
        if (*(char *)((int32_t)arg1 + iVal5 + iVal1) != '\0') {
          sVal6 = sVal8 + sVal4;
        }
        sVal8 = sVal8 + sVal4;
        iVal5 = iVal5 + 1;
        sVal7 = sVal6;
      } while (iVal5 < iVal9);
    }
    *(int16_t *)(arg1[3] + arg2 * 2) = sVal6;
    return;
  }
  if (*arg1 == 1) {
    sVal4 = Sprite_Advance(iVal5);
    iVal5 = 0;
    sVal7 = 0;
    if (0 < iVal9) {
      do {
        bVal2 = *(uint8_t *)((int32_t)arg1 + iVal5 + iVal1);
        if (bVal2 == 0) {
          sVal8 = sVal8 + sVal4;
          sVal6 = sVal7;
        }
        else {
          sVal8 = sVal8 + *(int16_t *)(iVal3 + -0x14 + (uint32_t)bVal2 * 0x24);
          sVal6 = sVal8;
        }
        iVal5 = iVal5 + 1;
        sVal7 = sVal6;
      } while (iVal5 < iVal9);
    }
    *(int16_t *)(arg1[3] + arg2 * 2) = sVal6;
  }
  return;
}
