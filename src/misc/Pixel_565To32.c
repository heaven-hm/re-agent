/*
 * Project I.G.I. (2000) - decompiled function 00517DD0
 *
 * Name      : Pixel_565To32
 * Module    : misc
 * Signature : uint32_t Pixel_565To32(uint8_t *arg1, int32_t arg2, int32_t arg3, uint16_t *arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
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

uint32_t Pixel_565To32(uint8_t *arg1, int32_t arg2, int32_t arg3, uint16_t *arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
{
  uint16_t uVal1;
  int32_t iVal2;
  uint8_t bVal3;
  int32_t iVal4;
  uint8_t bVal5;
  uint8_t bVal6;
  uint8_t bVal7;
  int32_t iVal8;
  uint8_t * bPtr9;
  int32_t iVal10;
  uint16_t * uPtr11;

  iVal2 = arg5;
  if (arg7 == (int32_t *)0x0) {
    iVal8 = 0;
    iVal4 = 0;
  }
  else {
    iVal8 = *arg7;
    iVal4 = arg7[1];
    iVal10 = arg5 - iVal8;
    arg5 = arg7[2];
    if (iVal10 <= arg7[2]) {
      arg5 = iVal10;
    }
    iVal10 = arg6 - iVal4;
    arg6 = arg7[3];
    if (iVal10 <= arg7[3]) {
      arg6 = iVal10;
    }
  }
  arg7 = (int32_t *)0x0;
  arg4 = (uint16_t *)((int32_t)arg4 + (iVal4 * iVal2 + iVal8) * 2);
  if (0 < arg3) {
    arg1 = (uint8_t *)((int32_t)arg1 + 2);
    do {
      iVal8 = 0;
      bPtr9 = arg1;
      uPtr11 = arg4;
      if (0 < arg2) {
        do {
          if ((iVal8 < arg5) && ((int32_t)arg7 < arg6)) {
            uVal1 = *uPtr11;
            bVal6 = (uint8_t)(uVal1 >> 8) & 0xf8;
            bVal5 = (uint8_t)((uVal1 & 0x7e0) >> 3);
            bVal7 = 0xff;
            bVal3 = (uint8_t)((uVal1 & 0x1f) << 3);
          }
          else {
            bVal3 = 0;
            bVal5 = 0;
            bVal6 = 0;
            bVal7 = 0;
          }
          bPtr9[1] = bVal7;
          *bPtr9 = bVal6;
          bPtr9[-1] = bVal5;
          bPtr9[-2] = bVal3;
          iVal8 = iVal8 + 1;
          uPtr11 = uPtr11 + 1;
          bPtr9 = bPtr9 + 4;
        } while (iVal8 < arg2);
      }
      arg7 = (int32_t *)((int32_t)arg7 + 1);
      arg1 = arg1 + arg2 * 4;
      arg4 = arg4 + iVal2;
    } while ((int32_t)arg7 < arg3);
  }
  return;
}
