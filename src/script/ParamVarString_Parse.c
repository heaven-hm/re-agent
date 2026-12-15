/*
 * Project I.G.I. (2000) - decompiled function 004F01C0
 *
 * Name      : ParamVarString_Parse
 * Module    : script
 * Signature : uint32_t ParamVarString_Parse(int32_t *arg1, int32_t *arg2)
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

uint32_t ParamVarString_Parse(int32_t *arg1, int32_t *arg2)
{
  char cVal1;
  char * cPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;
  char acStack_400 [1024];

  if (*arg1 != 0) {
    Mem_Free(*arg1);
    *arg1 = 0;
  }
  ParamCursor_Need(arg2,1);
  Script_GetArgString(arg2[1],*arg2,acStack_400,0x400);
  iVal3 = -1;
  cPtr2 = acStack_400;
  do {
    if (iVal3 == 0) break;
    iVal3 = iVal3 + -1;
    cVal1 = *cPtr2;
    cPtr2 = cPtr2 + 1;
  } while (cVal1 != '\0');
  if (iVal3 != -2) {
    uVal4 = 0xffffffff;
    cPtr2 = acStack_400;
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr2;
      cPtr2 = cPtr2 + 1;
    } while (cVal1 != '\0');
    cPtr2 = (char *)Mem_Alloc(~uVal4,4);
    uVal4 = 0xffffffff;
    *arg1 = (int32_t)cPtr2;
    cPtr6 = acStack_400;
    do {
      cPtr7 = cPtr6;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr7 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr7;
    } while (cVal1 != '\0');
    uVal4 = ~uVal4;
    cPtr6 = cPtr7 + -uVal4;
    for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint32_t *)cPtr2 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr2 = cPtr2 + 4;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr2 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr2 = cPtr2 + 1;
    }
  }
  *arg2 = *arg2 + 1;
  return;
}
