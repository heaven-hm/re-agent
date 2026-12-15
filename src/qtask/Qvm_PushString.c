/*
 * Project I.G.I. (2000) - decompiled function 004BCE40
 *
 * Name      : Qvm_PushString
 * Module    : qtask
 * Signature : uint32_t Qvm_PushString(int32_t arg1, char *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_PushString(int32_t arg1, char *arg2, uint32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;

  uVal3 = 0xffffffff;
  cPtr6 = arg2;
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr6 + 1;
  } while (cVal1 != '\0');
  iVal2 = *(int32_t *)(arg1 + 0x1c) + -1;
  *(int32_t *)(arg1 + 0x1c) = iVal2;
  *(uint32_t *)(*(int32_t *)(arg1 + 0x28) + iVal2 * 4) = arg3;
  uVal5 = ~uVal3 + 3 >> 2;
  iVal2 = *(int32_t *)(arg1 + 0x18) - uVal5;
  *(int32_t *)(arg1 + 0x18) = iVal2;
  uVal3 = 0xffffffff;
  do {
    cPtr6 = arg2;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr6 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr6;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr6 = cPtr6 + -uVal3;
  cPtr7 = (char *)(*(int32_t *)(arg1 + 0x24) + iVal2 * 4);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr7 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr7 = cPtr7 + 1;
  }
  iVal2 = *(int32_t *)(arg1 + 0x18) + -1;
  *(int32_t *)(arg1 + 0x18) = iVal2;
  *(uint32_t *)(*(int32_t *)(arg1 + 0x24) + iVal2 * 4) = uVal5;
  return;
}
