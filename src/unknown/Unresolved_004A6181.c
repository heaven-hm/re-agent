/*
 * Project I.G.I. (2000) - decompiled function 004A6181
 *
 * Name      : Unresolved_004A6181
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6181(uint8_t *arg1, uint32_t *arg2, uint8_t *arg3, int32_t *arg4, int32_t *arg5)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6181(uint8_t *arg1, uint32_t *arg2, uint8_t *arg3, int32_t *arg4, int32_t *arg5)
{
  uint8_t bVal1;
  bool bVal2;
  bool bVal3;
  uint8_t * bPtr4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  *arg5 = 0;
  *arg4 = 1;
  if (arg2 != (uint32_t *)0x0) {
    *arg2 = arg3;
    arg2 = arg2 + 1;
  }
  if (*arg1 == 0x22) {
    while( true ) {
      bVal1 = arg1[1];
      bPtr4 = arg1 + 1;
      if ((bVal1 == 0x22) || (bVal1 == 0)) break;
      if (((*(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1) & 4) != 0) &&
         (*arg5 = *arg5 + 1, arg3 != (uint8_t *)0x0)) {
        *arg3 = *bPtr4;
        arg3 = arg3 + 1;
        bPtr4 = arg1 + 2;
      }
      *arg5 = *arg5 + 1;
      arg1 = bPtr4;
      if (arg3 != (uint8_t *)0x0) {
        *arg3 = *bPtr4;
        arg3 = arg3 + 1;
      }
    }
    *arg5 = *arg5 + 1;
    if (arg3 != (uint8_t *)0x0) {
      *arg3 = 0;
      arg3 = arg3 + 1;
    }
    if (*bPtr4 == 0x22) {
      bPtr4 = arg1 + 2;
    }
  }
  else {
    do {
      *arg5 = *arg5 + 1;
      if (arg3 != (uint8_t *)0x0) {
        *arg3 = *arg1;
        arg3 = arg3 + 1;
      }
      bVal1 = *arg1;
      bPtr4 = arg1 + 1;
      if ((*(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1) & 4) != 0) {
        *arg5 = *arg5 + 1;
        if (arg3 != (uint8_t *)0x0) {
          *arg3 = *bPtr4;
          arg3 = arg3 + 1;
        }
        bPtr4 = arg1 + 2;
      }
      if (bVal1 == 0x20) break;
      if (bVal1 == 0) goto label_004a622c;
      arg1 = bPtr4;
    } while (bVal1 != 9);
    if (bVal1 == 0) {
label_004a622c:
      bPtr4 = bPtr4 + -1;
    }
    else if (arg3 != (uint8_t *)0x0) {
      arg3[-1] = 0;
    }
  }
  bVal2 = false;
  uPtr6 = arg2;
  while (*bPtr4 != 0) {
    for (; (*bPtr4 == 0x20 || (*bPtr4 == 9)); bPtr4 = bPtr4 + 1) {
    }
    if (*bPtr4 == 0) break;
    if (uPtr6 != (uint32_t *)0x0) {
      *uPtr6 = arg3;
      uPtr6 = uPtr6 + 1;
      arg2 = uPtr6;
    }
    *arg4 = *arg4 + 1;
    while( true ) {
      bVal3 = true;
      uVal5 = 0;
      for (; *bPtr4 == 0x5c; bPtr4 = bPtr4 + 1) {
        uVal5 = uVal5 + 1;
      }
      if (*bPtr4 == 0x22) {
        if ((uVal5 & 1) == 0) {
          if ((!bVal2) || (bPtr4[1] != 0x22)) {
            bVal3 = false;
          }
          else {
            bPtr4 = bPtr4 + 1;
          }
          bVal2 = !bVal2;
          uPtr6 = arg2;
        }
        uVal5 = uVal5 >> 1;
      }
      if (uVal5 != 0) {
        do {
          if (arg3 != (uint8_t *)0x0) {
            *arg3 = 0x5c;
            arg3 = arg3 + 1;
          }
          *arg5 = *arg5 + 1;
          uVal5 = uVal5 - 1;
        } while (uVal5 != 0);
      }
      bVal1 = *bPtr4;
      if ((bVal1 == 0) || ((!bVal2 && ((bVal1 == 0x20 || (bVal1 == 9)))))) break;
      if (bVal3) {
        if (arg3 == (uint8_t *)0x0) {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1) & 4) != 0) {
            bPtr4 = bPtr4 + 1;
            *arg5 = *arg5 + 1;
          }
        }
        else {
          if ((*(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1) & 4) != 0) {
            *arg3 = bVal1;
            arg3 = arg3 + 1;
            bPtr4 = bPtr4 + 1;
            *arg5 = *arg5 + 1;
          }
          *arg3 = *bPtr4;
          arg3 = arg3 + 1;
        }
        *arg5 = *arg5 + 1;
      }
      bPtr4 = bPtr4 + 1;
    }
    if (arg3 != (uint8_t *)0x0) {
      *arg3 = 0;
      arg3 = arg3 + 1;
    }
    *arg5 = *arg5 + 1;
  }
  if (uPtr6 != (uint32_t *)0x0) {
    *uPtr6 = 0;
  }
  *arg4 = *arg4 + 1;
  return;
}
