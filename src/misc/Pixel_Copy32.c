/*
 * Project I.G.I. (2000) - decompiled function 00517F00
 *
 * Name      : Pixel_Copy32
 * Module    : misc
 * Signature : uint32_t Pixel_Copy32(uint32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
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

uint32_t Pixel_Copy32(uint32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t *arg7)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;

  iVal1 = arg5;
  if (arg7 == (int32_t *)0x0) {
    iVal5 = 0;
    iVal2 = 0;
  }
  else {
    iVal5 = *arg7;
    iVal2 = arg7[1];
    iVal6 = arg5 - iVal5;
    arg5 = arg7[2];
    if (iVal6 <= arg7[2]) {
      arg5 = iVal6;
    }
    iVal6 = arg6 - iVal2;
    arg6 = arg7[3];
    if (iVal6 <= arg7[3]) {
      arg6 = iVal6;
    }
  }
  iVal6 = 0;
  arg7 = (int32_t *)((iVal2 * iVal1 + iVal5) * 0x10 + arg4);
  if (0 < arg3) {
    do {
      iVal5 = 0;
      if (0 < arg2) {
        uPtr3 = arg1;
        do {
          if ((iVal5 < arg5) && (iVal6 < arg6)) {
            uVal4 = *(uint32_t *)(((int32_t)arg7 - (int32_t)arg1) + (int32_t)uPtr3);
          }
          else {
            uVal4 = 0;
          }
          *uPtr3 = uVal4;
          iVal5 = iVal5 + 1;
          uPtr3 = uPtr3 + 1;
        } while (iVal5 < arg2);
      }
      iVal6 = iVal6 + 1;
      arg1 = arg1 + arg2;
      arg7 = (int32_t *)((int32_t)arg7 + iVal1 * 4);
    } while (iVal6 < arg3);
  }
  return;
}
