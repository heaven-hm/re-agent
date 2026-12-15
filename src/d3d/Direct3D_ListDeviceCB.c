/*
 * Project I.G.I. (2000) - decompiled function 004922B0
 *
 * Name      : Direct3D_ListDeviceCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_ListDeviceCB(char *arg1, uint32_t arg2, uint32_t *arg3, int32_t *arg4)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_ListDeviceCB(char *arg1, uint32_t arg2, uint32_t *arg3, int32_t *arg4)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  int32_t * ptrVal7;
  char * cPtr8;
  uint32_t * uPtr9;
  int32_t * ptrVal10;

  if (*arg4 == 1) {
    if ((arg4[2] != 0) && (iVal3 = Unresolved_004A5BB0(arg1,arg4[2]), iVal3 == 0)) {
      return 1;
    }
    uVal4 = 0xffffffff;
    ptrVal1 = (int32_t *)(arg4[5] + *(int32_t *)arg4[6] * 0x668);
    do {
      cPtr8 = arg1;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr8 = arg1 + 1;
      cVal2 = *arg1;
      arg1 = cPtr8;
    } while (cVal2 != '\0');
    uVal4 = ~uVal4;
    ptrVal7 = (int32_t *)(cPtr8 + -uVal4);
    ptrVal10 = ptrVal1 + 0x13e;
    for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *ptrVal10 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      ptrVal10 = ptrVal10 + 1;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(char *)ptrVal10 = (char)*ptrVal7;
      ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
      ptrVal10 = (int32_t *)((int32_t)ptrVal10 + 1);
    }
    uPtr6 = arg3;
    uPtr9 = (uint32_t *)(ptrVal1 + 0x15e);
    for (iVal3 = 0x3b; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr9 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr9 = uPtr9 + 1;
    }
    ptrVal7 = arg4 + 9;
    ptrVal10 = ptrVal1;
    for (iVal3 = 0x13e; iVal3 != 0; iVal3 = iVal3 + -1) {
      *ptrVal10 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      ptrVal10 = ptrVal10 + 1;
    }
    ptrVal1[0x199] = *arg3 >> 0x13 & 1;
    *(int32_t *)arg4[6] = *(int32_t *)arg4[6] + 1;
    if (arg4[2] != 0) {
      return 0;
    }
  }
  return 1;
}
