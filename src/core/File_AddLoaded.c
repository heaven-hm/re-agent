/*
 * Project I.G.I. (2000) - decompiled function 004B19C0
 *
 * Name      : File_AddLoaded
 * Module    : core
 * Signature : uint32_t * File_AddLoaded(char *arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * File_AddLoaded(char *arg1)
{
  char cVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t * uPtr7;
  char * cPtr8;

  uVal3 = 0xffffffff;
  cPtr6 = arg1;
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal1 != '\0');
  uPtr2 = (uint32_t *)Mem_Alloc(~uVal3 + 0x1c,4);
  uPtr7 = uPtr2;
  for (iVal4 = 7; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr7 = 0;
    uPtr7 = uPtr7 + 1;
  }
  uPtr2[1] = 0;
  *uPtr2 = 0;
  List_AddTail(&globalData_00943970,uPtr2);
  uVal3 = 0xffffffff;
  uPtr2[2] = uPtr2 + 7;
  do {
    cPtr6 = arg1;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr6 = arg1 + 1;
    cVal1 = *arg1;
    arg1 = cPtr6;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr6 = cPtr6 + -uVal3;
  cPtr8 = (char *)(uPtr2 + 7);
  for (uVal5 = uVal3 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  return uPtr2;
}
