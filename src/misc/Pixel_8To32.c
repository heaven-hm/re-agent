/*
 * Project I.G.I. (2000) - decompiled function 00517FD0
 *
 * Name      : Pixel_8To32
 * Module    : misc
 * Signature : uint32_t Pixel_8To32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint8_t *arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t *arg9)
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

uint32_t Pixel_8To32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint8_t *arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t *arg9)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint8_t * bPtr4;
  uint8_t * bPtr5;
  uint8_t bVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t local_8;
  int32_t local_4;

  ptrVal2 = arg9;
  if (arg9 == (int32_t *)0x0) {
    iVal8 = 0;
    iVal3 = 0;
    arg9 = (int32_t *)arg7;
  }
  else {
    iVal8 = *arg9;
    ptrVal1 = arg9 + 2;
    iVal3 = arg9[1];
    arg9 = (int32_t *)*ptrVal1;
    if (arg7 - iVal8 <= *ptrVal1) {
      arg9 = (int32_t *)(arg7 - iVal8);
    }
    iVal7 = arg8 - iVal3;
    arg8 = ptrVal2[3];
    if (iVal7 <= ptrVal2[3]) {
      arg8 = iVal7;
    }
  }
  if (arg4 != 0) {
    local_8 = iVal3 * arg7 + iVal8 + arg4;
  }
  arg5 = (uint8_t *)(iVal3 * arg7 + iVal8 + (int32_t)arg5);
  local_4 = 0;
  if (0 < arg3) {
    do {
      iVal8 = 0;
      if (0 < arg2) {
        bPtr4 = (uint8_t *)(arg1 + 3);
        bPtr5 = arg5;
        do {
          if ((iVal8 < (int32_t)arg9) && (local_4 < arg8)) {
            if (arg4 == 0) {
              bVal6 = -(*bPtr5 != 0);
            }
            else {
              bVal6 = bPtr5[local_8 - (int32_t)arg5];
            }
            *bPtr4 = bVal6;
            bPtr4[-1] = *(uint8_t *)(arg6 + 2 + (uint32_t)*bPtr5 * 4);
            bPtr4[-2] = *(uint8_t *)(arg6 + 1 + (uint32_t)*bPtr5 * 4);
            bPtr4[-3] = *(uint8_t *)(arg6 + (uint32_t)*bPtr5 * 4);
          }
          else {
            *bPtr4 = 0;
            bPtr4[-1] = 0;
            bPtr4[-2] = 0;
            bPtr4[-3] = 0;
          }
          iVal8 = iVal8 + 1;
          bPtr5 = bPtr5 + 1;
          bPtr4 = bPtr4 + 4;
        } while (iVal8 < arg2);
      }
      if (arg4 != 0) {
        local_8 = local_8 + arg7;
      }
      arg5 = arg5 + arg7;
      local_4 = local_4 + 1;
      arg1 = arg1 + arg2 * 4;
    } while (local_4 < arg3);
  }
  return;
}
