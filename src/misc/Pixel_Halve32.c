/*
 * Project I.G.I. (2000) - decompiled function 00517B00
 *
 * Name      : Pixel_Halve32
 * Module    : misc
 * Signature : uint32_t Pixel_Halve32(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Pixel_Halve32(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  int32_t iVal9;
  uint32_t * uPtr10;

  iVal6 = (int32_t)arg3;
  iVal7 = (int32_t)arg4 >> 1;
  iVal9 = (int32_t)arg3 >> 1;
  if (0 < iVal7) {
    arg3 = arg2;
    arg2 = arg2 + iVal6;
    arg4 = arg1;
    arg1 = (uint32_t *)iVal7;
    do {
      uPtr1 = arg4 + iVal9;
      uPtr8 = arg3;
      uPtr10 = arg2;
      if (arg4 < uPtr1) {
        while( true ) {
          uVal2 = *uPtr8;
          uVal3 = uPtr8[1];
          uVal4 = *uPtr10;
          uVal5 = uPtr10[1];
          *arg4 = ((uVal4 & 0xff00) + (uVal3 & 0xff00) + (uVal2 & 0xff00) + 2 + (uVal5 & 0xff00)
                      & 0x3fc00 |
                      (uVal5 & 0xff0000) + (uVal4 & 0xff0000) + (uVal3 & 0xff0000) + 2 +
                      (uVal2 & 0xff0000) & 0x3fc0000 |
                     (uVal5 & 0xff) + (uVal4 & 0xff) + (uVal3 & 0xff) + 2 + (uVal2 & 0xff)) >> 2 |
                     (uVal5 >> 2 & 0x3fc00000) + (uVal4 >> 2 & 0x3fc00000) +
                     (uVal3 >> 2 & 0x3fc00000) + 0x800000 + (uVal2 >> 2 & 0x3fc00000) & 0xff000000;
          arg4 = arg4 + 1;
          if (uPtr1 <= arg4) break;
          uPtr8 = uPtr8 + 2;
          uPtr10 = uPtr10 + 2;
        }
      }
      arg3 = arg3 + iVal6 * 2;
      arg2 = arg2 + iVal6 * 2;
      arg1 = (uint32_t *)((int32_t)arg1 + -1);
      arg4 = uPtr1;
    } while (arg1 != (uint32_t *)0x0);
  }
  return;
}
