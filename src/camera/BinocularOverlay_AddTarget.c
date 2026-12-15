/*
 * Project I.G.I. (2000) - decompiled function 00471F60
 *
 * Name      : BinocularOverlay_AddTarget
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_AddTarget(int32_t arg1, int32_t arg2, double arg3, int32_t arg4, int32_t *arg5, int32_t arg6, int32_t arg7, int32_t arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_AddTarget(int32_t arg1, int32_t arg2, double arg3, int32_t arg4, int32_t *arg5, int32_t arg6, int32_t arg7, int32_t arg8)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;
  float * fPtr5;

  uVal1 = 0;
  ptrVal3 = (int32_t *)(arg1 + 0x2c44);
  ptrVal4 = ptrVal3;
  do {
    if (*ptrVal4 == arg2) {
      ptrVal4 = (int32_t *)(arg1 + 0x2c44 + uVal1 * 0x2c);
      if (ptrVal4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    uVal1 = uVal1 + 1;
    ptrVal4 = ptrVal4 + 0xb;
  } while (uVal1 < 10);
  uVal1 = 0;
  do {
    if (*ptrVal3 == 0) {
      ptrVal4 = (int32_t *)(arg1 + 0x2c44 + uVal1 * 0x2c);
      iVal2 = Timer_GetMs();
      ptrVal4[8] = iVal2;
      if (ptrVal4 != (int32_t *)0x0) goto label_00471ffd;
      break;
    }
    uVal1 = uVal1 + 1;
    ptrVal3 = ptrVal3 + 0xb;
  } while (uVal1 < 10);
  uVal1 = 0;
  fPtr5 = (float *)(arg1 + 0x2c5c);
  while (*fPtr5 <= arg3) {
    uVal1 = uVal1 + 1;
    fPtr5 = fPtr5 + 0xb;
    if (9 < uVal1) {
      return 0;
    }
  }
  ptrVal4 = (int32_t *)(arg1 + 0x2c44 + uVal1 * 0x2c);
  iVal2 = Timer_GetMs();
  ptrVal4[8] = iVal2;
  if (ptrVal4 == (int32_t *)0x0) {
    return 0;
  }
label_00471ffd:
  *ptrVal4 = arg2;
  ptrVal4[6] = (int32_t)arg3;
  ptrVal4[4] = 1;
  ptrVal4[5] = arg4;
  ptrVal4[3] = arg6;
  iVal2 = Timer_GetMs();
  ptrVal4[7] = iVal2;
  ptrVal4[2] = arg7;
  ptrVal4[1] = arg8;
  ptrVal4[9] = *arg5;
  ptrVal4[10] = arg5[1];
  return 1;
}
