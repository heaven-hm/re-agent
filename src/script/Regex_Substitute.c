/*
 * Project I.G.I. (2000) - decompiled function 004B0A80
 *
 * Name      : Regex_Substitute
 * Module    : script
 * Signature : uint32_t Regex_Substitute(char *arg1, int32_t arg2, char *arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Substitute(char *arg1, int32_t arg2, char *arg3, uint32_t arg4)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  char * cPtr4;

  iVal2 = 0;
  if (arg2 + -1 < 1) {
    *arg1 = '\0';
    return;
  }
  do {
    cVal1 = *arg3;
    if (cVal1 == '\0') break;
    if (cVal1 == '/') {
      cVal1 = arg3[1];
      arg3 = arg3 + 1;
      if ((cVal1 < '0') || ('9' < cVal1)) goto label_004b0ad9;
      Regex_GetGroup(arg1 + iVal2,arg2 - iVal2,arg4,cVal1 + -0x30);
      uVal3 = 0xffffffff;
      cPtr4 = arg1;
      do {
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cVal1 = *cPtr4;
        cPtr4 = cPtr4 + 1;
      } while (cVal1 != '\0');
      iVal2 = ~uVal3 - 1;
    }
    else {
label_004b0ad9:
      arg1[iVal2] = cVal1;
      iVal2 = iVal2 + 1;
    }
    arg3 = arg3 + 1;
  } while (iVal2 < arg2 + -1);
  arg1[iVal2] = '\0';
  return;
}
