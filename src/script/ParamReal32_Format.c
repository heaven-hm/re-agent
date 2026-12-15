/*
 * Project I.G.I. (2000) - decompiled function 004EFA20
 *
 * Name      : ParamReal32_Format
 * Module    : script
 * Signature : uint32_t ParamReal32_Format(float *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamReal32_Format(float *arg1, int32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  char * cPtr7;
  char acStack_40 [64];

  cPtr5 = *(char **)(arg2 + 4);
  cVal1 = *cPtr5;
  while (cVal1 != '\0') {
    cPtr7 = cPtr5 + 1;
    cPtr5 = cPtr5 + 1;
    cVal1 = *cPtr7;
  }
  Game_DataSymbolLoad(cPtr5,&globalData_00547a60,(double)*arg1);
  uVal2 = 0xffffffff;
  cPtr7 = acStack_40;
  do {
    cPtr6 = cPtr7;
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cPtr6 = cPtr7 + 1;
    cVal1 = *cPtr7;
    cPtr7 = cPtr6;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  iVal3 = -1;
  do {
    cPtr7 = cPtr5;
    if (iVal3 == 0) break;
    iVal3 = iVal3 + -1;
    cPtr7 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr7;
  } while (cVal1 != '\0');
  cPtr5 = cPtr6 + -uVal2;
  cPtr7 = cPtr7 + -1;
  for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
    *cPtr7 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr7 = cPtr7 + 1;
  }
  return;
}
