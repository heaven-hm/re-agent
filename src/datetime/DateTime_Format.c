/*
 * Project I.G.I. (2000) - decompiled function 0052D4B0
 *
 * Name      : DateTime_Format
 * Module    : datetime
 * Signature : int32_t DateTime_Format(uint32_t arg1, char *arg2, uint32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int32_t DateTime_Format(uint32_t arg1, char *arg2, uint32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
  char cVal1;
  bool bVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  char * cPtr7;
  char * cPtr8;
  char * cPtr9;

  iVal6 = 0;
  *arg2 = '\0';
  if ((arg5 == 0) && (arg6 == 0)) {
    bVal2 = false;
  }
  else {
    bVal2 = true;
  }
  if (arg4 != 0) {
    iVal6 = DateTime_FormatDate(arg1,arg2,arg3);
    if (bVal2) {
      uVal3 = 0xffffffff;
      cPtr7 = &globalData_0054f730;
      do {
        cPtr9 = cPtr7;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr9 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr9;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal4 = -1;
      cPtr7 = arg2;
      do {
        cPtr8 = cPtr7;
        if (iVal4 == 0) break;
        iVal4 = iVal4 + -1;
        cPtr8 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr8;
      } while (cVal1 != '\0');
      cPtr7 = cPtr9 + -uVal3;
      cPtr9 = cPtr8 + -1;
      for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr9 = cPtr9 + 4;
      }
      iVal6 = iVal6 + 1;
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr9 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr9 = cPtr9 + 1;
      }
    }
    uVal3 = 0xffffffff;
    cPtr7 = arg2;
    do {
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    arg2 = arg2 + (~uVal3 - 1);
    iVal4 = DateTime_FormatTime(arg1,arg2,arg3);
    iVal6 = iVal6 + iVal4;
    if (arg6 != 0) {
      uVal3 = 0xffffffff;
      cPtr7 = &globalData_0054f730;
      do {
        cPtr9 = cPtr7;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr9 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr9;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      iVal4 = -1;
      cPtr7 = arg2;
      do {
        cPtr8 = cPtr7;
        if (iVal4 == 0) break;
        iVal4 = iVal4 + -1;
        cPtr8 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr8;
      } while (cVal1 != '\0');
      cPtr7 = cPtr9 + -uVal3;
      cPtr9 = cPtr8 + -1;
      for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr9 = cPtr9 + 4;
      }
      iVal6 = iVal6 + 1;
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr9 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr9 = cPtr9 + 1;
      }
    }
    uVal3 = 0xffffffff;
    cPtr7 = arg2;
    do {
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    arg2 = arg2 + (~uVal3 - 1);
  }
  if (arg6 != 0) {
    iVal4 = DateTime_FormatMs(arg1,arg2,arg3);
    iVal6 = iVal6 + iVal4;
  }
  return iVal6;
}
