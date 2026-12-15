/*
 * Project I.G.I. (2000) - decompiled function 004B1F30
 *
 * Name      : Path_StripExtension
 * Module    : misc
 * Signature : int32_t Path_StripExtension(int32_t arg1, uint32_t arg2, char *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Path_StripExtension(int32_t arg1, uint32_t arg2, char *arg3)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint8_t * uPtr4;
  char * cPtr5;

  uVal2 = 0xffffffff;
  cPtr5 = arg3;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  iVal3 = ~uVal2 - 1;
  if (iVal3 < 0) {
    return arg1;
  }
  cPtr5 = arg3 + iVal3;
  while (cVal1 = *cPtr5, cVal1 != '.') {
    if (((cVal1 == '/') || (cVal1 == '\\')) || (cVal1 == ':')) goto label_004b1f7c;
    cPtr5[arg1 - (int32_t)arg3] = cVal1;
    iVal3 = iVal3 + -1;
    cPtr5 = cPtr5 + -1;
    if (iVal3 < 0) {
      return arg1;
    }
  }
  *(uint8_t *)(iVal3 + arg1) = 0;
  iVal3 = iVal3 + -1;
label_004b1f7c:
  if (-1 < iVal3) {
    uPtr4 = (uint8_t *)(iVal3 + arg1);
    iVal3 = iVal3 + 1;
    do {
      *uPtr4 = uPtr4[(int32_t)arg3 - arg1];
      uPtr4 = uPtr4 + -1;
      iVal3 = iVal3 + -1;
    } while (iVal3 != 0);
  }
  return arg1;
}
