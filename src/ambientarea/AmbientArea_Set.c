/*
 * Project I.G.I. (2000) - decompiled function 0044C860
 *
 * Name      : AmbientArea_Set
 * Module    : ambientarea
 * Signature : uint32_t AmbientArea_Set(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, char *arg5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

uint32_t AmbientArea_Set(int32_t arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, char *arg5)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  uint32_t * uPtr6;
  char * cPtr7;

  uPtr6 = (uint32_t *)(arg1 + 0x20);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *arg2;
    arg2 = arg2 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr6 = (uint32_t *)(arg1 + 0x38);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *arg4;
    arg4 = arg4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr6 = (uint32_t *)(arg1 + 0x50);
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *arg3;
    arg3 = arg3 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uVal3 = 0xffffffff;
  do {
    cPtr5 = arg5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr5 = arg5 + 1;
    cVal1 = *arg5;
    arg5 = cPtr5;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr5 + -uVal3;
  cPtr7 = (char *)(arg1 + 0x94);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr7 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr7 = cPtr7 + 1;
  }
  return;
}
