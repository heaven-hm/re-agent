/*
 * Project I.G.I. (2000) - decompiled function 004EF8C0
 *
 * Name      : ParamGraphEnvelope_Format
 * Module    : script
 * Signature : uint32_t ParamGraphEnvelope_Format(float *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamGraphEnvelope_Format(float *arg1, int32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char * cPtr6;
  char * cPtr7;
  char * cPtr8;
  char * local_20;
  float * local_1c;
  char local_18 [20];

  local_20 = *(char **)(arg2 + 4);
  if (*local_20 != '\0') {
    do {
      cPtr6 = local_20 + 1;
      local_20 = local_20 + 1;
    } while (*cPtr6 != '\0');
  }
  iVal5 = 0;
  local_1c = arg1;
  do {
    Game_DataSymbolLoad(local_18,&globalData_00547a60,(double)*local_1c);
    uVal2 = 0xffffffff;
    cPtr6 = local_18;
    do {
      cPtr8 = cPtr6;
      if (uVal2 == 0) break;
      uVal2 = uVal2 - 1;
      cPtr8 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr8;
    } while (cVal1 != '\0');
    uVal2 = ~uVal2;
    iVal3 = -1;
    cPtr6 = local_20;
    do {
      cPtr7 = cPtr6;
      if (iVal3 == 0) break;
      iVal3 = iVal3 + -1;
      cPtr7 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr7;
    } while (cVal1 != '\0');
    cPtr6 = cPtr8 + -uVal2;
    cPtr8 = cPtr7 + -1;
    for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
      *cPtr8 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr8 = cPtr8 + 1;
    }
    if (iVal5 != 10) {
      uVal2 = 0xffffffff;
      cPtr6 = &globalData_00547a44;
      do {
        cPtr8 = cPtr6;
        if (uVal2 == 0) break;
        uVal2 = uVal2 - 1;
        cPtr8 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr8;
      } while (cVal1 != '\0');
      uVal2 = ~uVal2;
      iVal3 = -1;
      cPtr6 = local_20;
      do {
        cPtr7 = cPtr6;
        if (iVal3 == 0) break;
        iVal3 = iVal3 + -1;
        cPtr7 = cPtr6 + 1;
        cVal1 = *cPtr6;
        cPtr6 = cPtr7;
      } while (cVal1 != '\0');
      cPtr6 = cPtr8 + -uVal2;
      cPtr8 = cPtr7 + -1;
      for (uVal4 = uVal2 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
        cPtr6 = cPtr6 + 4;
        cPtr8 = cPtr8 + 4;
      }
      for (uVal2 = uVal2 & 3; uVal2 != 0; uVal2 = uVal2 - 1) {
        *cPtr8 = *cPtr6;
        cPtr6 = cPtr6 + 1;
        cPtr8 = cPtr8 + 1;
      }
    }
    iVal5 = iVal5 + 1;
    local_1c = local_1c + 1;
    if (10 < iVal5) {
      return;
    }
  } while( true );
}
