/*
 * Project I.G.I. (2000) - decompiled function 004C0680
 *
 * Name      : QvmLex_AddRule
 * Module    : qtask
 * Signature : uint32_t QvmLex_AddRule(uint32_t arg1, char *arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmLex_AddRule(uint32_t arg1, char *arg2, uint32_t arg3, uint32_t arg4)
{
  char cVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;

  uPtr2 = (uint32_t *)Mem_Alloc(0x4910,4);
  uVal4 = 0xffffffff;
  uPtr2[1] = 0;
  *uPtr2 = 0;
  cPtr6 = arg2;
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
  cPtr7 = (char *)(uPtr2 + 2);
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
  uPtr2[0x1242] = arg4;
  uPtr2[0x1243] = arg3;
  iVal3 = Regex_Compile(uPtr2 + 0x42,uPtr2 + 0xa42,arg2);
  if (iVal3 == 0) {
    Mem_Free(uPtr2);
    return;
  }
  List_AddTail(arg1);
  return;
}
