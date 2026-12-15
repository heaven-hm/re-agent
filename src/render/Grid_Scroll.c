/*
 * Project I.G.I. (2000) - decompiled function 004B7850
 *
 * Name      : Grid_Scroll
 * Module    : render
 * Signature : uint32_t Grid_Scroll(uint32_t *arg1, int32_t arg2)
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

uint32_t Grid_Scroll(uint32_t *arg1, int32_t arg2)
{
  int16_t * sPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t local_8;
  uint32_t local_4;

  iVal2 = (int32_t)arg1;
  uVal5 = (uint32_t)*(int16_t *)((int32_t)arg1 + 4);
  uPtr7 = (uint32_t *)((int32_t)arg1 + 0x10);
  if (0 < arg2) {
    sPtr1 = (int16_t *)((int32_t)arg1 + 6);
    iVal6 = 0;
    arg1 = uPtr7;
    if (0 < *sPtr1 - arg2) {
      local_8 = arg2 * 2;
      arg1 = (uint32_t *)(uVal5 * arg2 + (int32_t)uPtr7);
      do {
        *(uint16_t *)(*(int32_t *)(iVal2 + 0xc) + iVal6 * 2) =
             *(uint16_t *)(local_8 + *(int32_t *)(iVal2 + 0xc));
        if (0 < (int32_t)uVal5) {
          uPtr3 = uPtr7;
          local_4 = uVal5;
          do {
            *(uint8_t *)uPtr3 = *(uint8_t *)(((int32_t)arg1 - (int32_t)uPtr7) + (int32_t)uPtr3);
            uPtr3 = (uint32_t *)((int32_t)uPtr3 + 1);
            local_4 = local_4 - 1;
          } while (local_4 != 0);
        }
        uPtr7 = (uint32_t *)((int32_t)uPtr7 + uVal5);
        arg1 = (uint32_t *)((int32_t)arg1 + uVal5);
        iVal6 = iVal6 + 1;
        local_8 = local_8 + 2;
      } while (iVal6 < *(int16_t *)(iVal2 + 6) - arg2);
      arg1 = uPtr7;
    }
    if (iVal6 < *(int16_t *)(iVal2 + 6)) {
      do {
        *(uint16_t *)(*(int32_t *)(iVal2 + 0xc) + iVal6 * 2) = 0;
        if (0 < (int32_t)uVal5) {
          uPtr7 = arg1;
          for (uVal4 = uVal5 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
            *uPtr7 = 0;
            uPtr7 = uPtr7 + 1;
          }
          for (uVal4 = uVal5 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
            *(uint8_t *)uPtr7 = 0;
            uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
          }
        }
        arg1 = (uint32_t *)((int32_t)arg1 + uVal5);
        iVal6 = iVal6 + 1;
      } while (iVal6 < *(int16_t *)(iVal2 + 6));
    }
  }
  return;
}
