/*
 * Project I.G.I. (2000) - decompiled function 00503C00
 *
 * Name      : SimpointObjContainer_New
 * Module    : misc
 * Signature : int32_t SimpointObjContainer_New(uint32_t arg1, char *arg2, char *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t *arg8, uint32_t arg9)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t SimpointObjContainer_New(uint32_t arg1, char *arg2, char *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t *arg8, uint32_t arg9)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;

  uVal2 = Level_GetDynamic(globalData_00a7a628,0);
  iVal3 = Task_New(uVal2);
  *(uint32_t *)(iVal3 + 0x20) = arg1;
  uVal4 = 0xffffffff;
  do {
    cPtr6 = arg2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr6 + -uVal4;
  cPtr7 = (char *)(iVal3 + 0x24);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr7 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr7 = cPtr7 + 1;
  }
  if (arg3 == (char *)0x0) {
    *(uint8_t *)(iVal3 + 0x34) = 0;
  }
  else {
    uVal4 = 0xffffffff;
    do {
      cPtr6 = arg3;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr6 = arg3 + 1;
      cVal1 = *arg3;
      arg3 = cPtr6;
    } while (cVal1 != '\0');
    uVal4 = ~uVal4;
    cPtr6 = cPtr6 + -uVal4;
    cPtr7 = (char *)(iVal3 + 0x34);
    for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint32_t *)cPtr7 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr7 = cPtr7 + 4;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr7 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr7 = cPtr7 + 1;
    }
  }
  *(uint32_t *)(iVal3 + 0x48) = arg5;
  *(uint32_t *)(iVal3 + 0x44) = arg4;
  *(uint32_t *)(iVal3 + 0x50) = arg7;
  *(uint32_t *)(iVal3 + 0x4c) = arg6;
  *(uint32_t *)(iVal3 + 0x54) = *arg8;
  *(uint32_t *)(iVal3 + 0x58) = arg8[1];
  *(uint32_t *)(iVal3 + 0x5c) = arg8[2];
  *(uint8_t *)(iVal3 + 0x60) = arg9;
  return iVal3;
}
