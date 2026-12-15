/*
 * Project I.G.I. (2000) - decompiled function 004B75C0
 *
 * Name      : Grid_LoadCharMap
 * Module    : render
 * Signature : int32_t Grid_LoadCharMap(int32_t arg1, uint32_t arg2)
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

int32_t Grid_LoadCharMap(int32_t arg1, uint32_t arg2)
{
  uint8_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t * uPtr5;
  int32_t iVal6;

  Sprite_SetFixed(arg2,1);
  iVal2 = Grid_New(*(uint32_t *)(arg1 + 0x10),*(uint32_t *)(arg1 + 0x14),arg2);
  iVal3 = 0;
  iVal4 = 0;
  if (*(int32_t *)(arg1 + 0x14) < 1) {
    return iVal2;
  }
  do {
    iVal6 = 0;
    if (0 < *(int32_t *)(arg1 + 0x10)) {
      uPtr5 = (uint8_t *)(iVal4 * 0x10 + 0x24 + arg1);
      do {
        uVal1 = *uPtr5;
        uPtr5 = uPtr5 + 0x10;
        *(uint8_t *)(iVal4 + 0x10 + iVal2) = uVal1;
        iVal4 = iVal4 + 1;
        iVal6 = iVal6 + 1;
      } while (iVal6 < *(int32_t *)(arg1 + 0x10));
    }
    iVal3 = iVal3 + 1;
  } while (iVal3 < *(int32_t *)(arg1 + 0x14));
  return iVal2;
}
