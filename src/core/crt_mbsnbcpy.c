/*
 * Project I.G.I. (2000) - decompiled function 00516F14
 *
 * Name      : crt_mbsnbcpy
 * Module    : core
 * Signature : uint8_t * crt_mbsnbcpy(uint8_t *arg1, uint8_t *arg2, size_t arg3)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t * crt_mbsnbcpy(uint8_t *arg1, uint8_t *arg2, size_t arg3)
{
  uint8_t bVal1;
  uint8_t bVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint8_t * bPtr5;
  uint8_t * bPtr6;

  if (globalData_00c3221c == 0) {
    arg1 = (uint8_t *)Unresolved_004A5500((char *)arg1,(char *)arg2,arg3);
  }
  else {
    uVal4 = 0;
    bPtr6 = arg1;
    if (arg3 != 0) {
      bPtr5 = arg1;
      do {
        bVal1 = *arg2;
        uVal4 = arg3 - 1;
        bVal2 = *(uint8_t *)((int32_t)&globalData_00c32320 + bVal1 + 1);
        *bPtr5 = bVal1;
        if ((bVal2 & 4) == 0) {
          bPtr6 = bPtr5 + 1;
          arg2 = arg2 + 1;
          if (bVal1 == 0) goto label_00516f7d;
        }
        else {
          bPtr6 = bPtr5 + 1;
          if (uVal4 == 0) {
            *bPtr5 = 0;
            goto label_00516f7d;
          }
          bVal1 = arg2[1];
          uVal4 = arg3 - 2;
          *bPtr6 = bVal1;
          bPtr6 = bPtr5 + 2;
          arg2 = arg2 + 2;
          if (bVal1 == 0) {
            *bPtr5 = 0;
            goto label_00516f7d;
          }
        }
        arg3 = uVal4;
        bPtr5 = bPtr6;
      } while (uVal4 != 0);
      uVal4 = 0;
    }
label_00516f7d:
    if (uVal4 != 0) {
      for (uVal3 = uVal4 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
        bPtr6[0] = 0;
        bPtr6[1] = 0;
        bPtr6[2] = 0;
        bPtr6[3] = 0;
        bPtr6 = bPtr6 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *bPtr6 = 0;
        bPtr6 = bPtr6 + 1;
      }
    }
  }
  return arg1;
}
