/*
 * Project I.G.I. (2000) - decompiled function 004EF7F0
 *
 * Name      : ParamQTaskNote_Copy
 * Module    : script
 * Signature : uint32_t ParamQTaskNote_Copy(uint32_t arg1, uint32_t *arg2)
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

uint32_t ParamQTaskNote_Copy(uint32_t arg1, uint32_t *arg2)
{
  char cVal1;
  char * cPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;

  cPtr2 = (char *)TaskNote_GetText(arg1);
  uVal3 = 0xffffffff;
  do {
    cPtr5 = cPtr2;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr5 = cPtr2 + 1;
    cVal1 = *cPtr2;
    cPtr2 = cPtr5;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr2 = cPtr5 + -uVal3;
  cPtr5 = (char *)*arg2;
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr5 = *(uint32_t *)cPtr2;
    cPtr2 = cPtr2 + 4;
    cPtr5 = cPtr5 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr5 = *cPtr2;
    cPtr2 = cPtr2 + 1;
    cPtr5 = cPtr5 + 1;
  }
  return;
}
