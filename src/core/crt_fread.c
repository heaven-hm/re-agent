/*
 * Project I.G.I. (2000) - decompiled function 00516C91
 *
 * Name      : crt_fread
 * Module    : core
 * Signature : uint32_t crt_fread(uint8_t *arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_fread(uint8_t *arg1, uint32_t arg2, uint32_t arg3, int32_t *arg4)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint8_t * uPtr4;
  uint32_t uVal5;
  uint32_t uVal6;

  ptrVal1 = arg4;
  uVal5 = arg2 * arg3;
  if (uVal5 == 0) {
    return 0;
  }
  uPtr4 = arg1;
  arg1 = (uint8_t *)uVal5;
  if ((*(uint16_t *)(arg4 + 3) & 0x10c) == 0) {
    arg4 = (int32_t *)0x1000;
  }
  else {
    arg4 = (int32_t *)arg4[6];
  }
  do {
    if (((*(uint16_t *)(ptrVal1 + 3) & 0x10c) == 0) || (uVal2 = ptrVal1[1], uVal2 == 0)) {
      if (arg1 < arg4) {
        iVal3 = Unresolved_004A6CA4(ptrVal1);
        if (iVal3 == -1) goto label_00516d6d;
        *uPtr4 = (char)iVal3;
        arg4 = (int32_t *)ptrVal1[6];
        uPtr4 = uPtr4 + 1;
        arg1 = (uint8_t *)((int32_t)arg1 - 1);
      }
      else {
        uVal2 = (uint32_t)arg1;
        if (arg4 != (int32_t *)0x0) {
          uVal2 = (int32_t)arg1 - (uint32_t)arg1 % (uint32_t)arg4;
        }
        iVal3 = Unresolved_004AC12D(ptrVal1[4],uPtr4,uVal2);
        if (iVal3 == 0) {
          ptrVal1[3] = ptrVal1[3] | 0x10;
label_00516d6d:
          return (uVal5 - (int32_t)arg1) / arg2;
        }
        if (iVal3 == -1) {
          ptrVal1[3] = ptrVal1[3] | 0x20;
          goto label_00516d6d;
        }
        arg1 = (uint8_t *)((int32_t)arg1 - iVal3);
        uPtr4 = uPtr4 + iVal3;
      }
    }
    else {
      uVal6 = (uint32_t)arg1;
      if (uVal2 <= arg1) {
        uVal6 = uVal2;
      }
      Unresolved_004AA7B0(uPtr4,*ptrVal1,uVal6);
      arg1 = (uint8_t *)((int32_t)arg1 - uVal6);
      ptrVal1[1] = ptrVal1[1] - uVal6;
      *ptrVal1 = *ptrVal1 + uVal6;
      uPtr4 = uPtr4 + uVal6;
    }
    if (arg1 == (uint8_t *)0x0) {
      return arg3;
    }
  } while( true );
}
