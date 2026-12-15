/*
 * Project I.G.I. (2000) - decompiled function 00517C90
 *
 * Name      : Pixel_1555To32
 * Module    : misc
 * Signature : uint32_t Pixel_1555To32(uint8_t *arg1, int32_t arg2, int32_t arg3, uint16_t *arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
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

uint32_t Pixel_1555To32(uint8_t *arg1, int32_t arg2, int32_t arg3, uint16_t *arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
{
  uint16_t uVal1;
  int32_t iVal2;
  char cVal3;
  int32_t iVal4;
  uint8_t uVal5;
  uint8_t uVal6;
  uint8_t uVal7;
  int32_t iVal8;
  uint8_t * uPtr9;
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
      uPtr9 = arg1;
      uPtr11 = arg4;
      if (0 < arg2) {
        do {
          if ((iVal8 < arg5) && ((int32_t)arg7 < arg6)) {
            uVal1 = *uPtr11;
            cVal3 = -((uVal1 & 0x8000) != 0);
            uVal7 = (uint8_t)((uVal1 & 0x7c00) >> 7);
            uVal6 = (uint8_t)((uVal1 & 0x3e0) >> 2);
            uVal5 = (uint8_t)((uVal1 & 0x1f) << 3);
          }
          else {
            uVal5 = 0;
            uVal6 = 0;
            uVal7 = 0;
            cVal3 = '\0';
          }
          uPtr9[1] = cVal3;
          *uPtr9 = uVal7;
          uPtr9[-1] = uVal6;
          uPtr9[-2] = uVal5;
          iVal8 = iVal8 + 1;
          uPtr11 = uPtr11 + 1;
          uPtr9 = uPtr9 + 4;
        } while (iVal8 < arg2);
      }
      arg7 = (int32_t *)((int32_t)arg7 + 1);
      arg1 = arg1 + arg2 * 4;
      arg4 = arg4 + iVal2;
    } while ((int32_t)arg7 < arg3);
  }
  return;
}
