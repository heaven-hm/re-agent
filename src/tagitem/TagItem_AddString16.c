/*
 * Project I.G.I. (2000) - decompiled function 004FE6B0
 *
 * Name      : TagItem_AddString16
 * Module    : tagitem
 * Signature : int32_t TagItem_AddString16(uint32_t arg1, char *arg2, char *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

int32_t TagItem_AddString16(uint32_t arg1, char *arg2, char *arg3)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;

  iVal2 = Task_New(arg1,globalData_00a7a4fe,0);
  uVal3 = 0xffffffff;
  cPtr5 = arg2;
  do {
    cPtr6 = cPtr5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr6 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr6;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr6 + -uVal3;
  cPtr6 = (char *)(iVal2 + 0x20);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr6 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr6 = cPtr6 + 1;
  }
  uVal3 = 0xffffffff;
  do {
    cPtr5 = arg3;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr5 = arg3 + 1;
    cVal1 = *arg3;
    arg3 = cPtr5;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr5 + -uVal3;
  cPtr6 = (char *)(iVal2 + 0x124);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr6 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr6 = cPtr6 + 1;
  }
  Debug_Log(iVal2,arg2);
  return iVal2;
}
