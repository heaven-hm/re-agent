/*
 * Project I.G.I. (2000) - decompiled function 004ABA99
 *
 * Name      : Unresolved_004ABA99
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABA99(int32_t *arg1, uint32_t arg2, uint32_t arg3)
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

int32_t Unresolved_004ABA99(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint8_t * bPtr1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t bVal4;
  uint8_t * bPtr5;
  uint32_t uVal6;
  uint8_t * bPtr7;

  bPtr2 = (uint8_t *)*arg1;
  bPtr1 = (uint8_t *)(arg1 + 0x3e);
  bVal4 = (uint8_t)arg3;
  if ((uint32_t)arg1[1] < arg3) {
    bPtr7 = bPtr2;
    if (bPtr2[arg1[1]] != 0) {
      bPtr7 = bPtr2 + arg1[1];
    }
    do {
      while( true ) {
        while( true ) {
          if (bPtr1 <= bPtr7 + arg3) {
            bPtr7 = (uint8_t *)(arg1 + 2);
            goto label_004abb34;
          }
          if (*bPtr7 == 0) break;
          bPtr7 = bPtr7 + *bPtr7;
        }
        uVal6 = 1;
        bPtr5 = bPtr7;
        while (bPtr5 = bPtr5 + 1, *bPtr5 == 0) {
          uVal6 = uVal6 + 1;
        }
        if (arg3 <= uVal6) {
          if (bPtr7 + arg3 < bPtr1) {
            *arg1 = (int32_t)(bPtr7 + arg3);
            arg1[1] = uVal6 - arg3;
          }
          else {
            arg1[1] = 0;
            *arg1 = (int32_t)(arg1 + 2);
          }
          *bPtr7 = bVal4;
          bPtr2 = bPtr7 + 8;
          goto label_004abbac;
        }
        if (bPtr7 != bPtr2) break;
        arg1[1] = uVal6;
        bPtr7 = bPtr5;
      }
      arg2 = arg2 - uVal6;
      bPtr7 = bPtr5;
    } while (arg3 <= arg2);
label_004abbb6:
    iVal3 = 0;
  }
  else {
    *bPtr2 = bVal4;
    if (bPtr2 + arg3 < bPtr1) {
      *arg1 = *arg1 + arg3;
      arg1[1] = arg1[1] - arg3;
    }
    else {
      arg1[1] = 0;
      *arg1 = (int32_t)(arg1 + 2);
    }
    bPtr2 = bPtr2 + 8;
label_004abbac:
    iVal3 = (int32_t)bPtr2 * 0x10 + (int32_t)arg1 * -0xf;
  }
  return iVal3;
label_004abb34:
  if ((bPtr2 <= bPtr7) || (bPtr1 <= bPtr7 + arg3)) goto label_004abbb6;
  if (*bPtr7 == 0) {
    uVal6 = 1;
    bPtr5 = bPtr7;
    while (bPtr5 = bPtr5 + 1, *bPtr5 == 0) {
      uVal6 = uVal6 + 1;
    }
    if (arg3 <= uVal6) {
      if (bPtr7 + arg3 < bPtr1) {
        *arg1 = (int32_t)(bPtr7 + arg3);
        arg1[1] = uVal6 - arg3;
      }
      else {
        arg1[1] = 0;
        *arg1 = (int32_t)(arg1 + 2);
      }
      *bPtr7 = bVal4;
      bPtr2 = bPtr7 + 8;
      goto label_004abbac;
    }
    arg2 = arg2 - uVal6;
    if (arg2 < arg3) goto label_004abbb6;
    bPtr7 = bPtr5;
  }
  else {
    bPtr7 = bPtr7 + *bPtr7;
  }
  goto label_004abb34;
}
