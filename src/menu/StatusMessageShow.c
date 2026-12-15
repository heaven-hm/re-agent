/*
 * Project I.G.I. (2000) - decompiled function 00485970
 *
 * Name      : StatusMessageShow
 * Module    : menu
 * Signature : int32_t StatusMessageShow(uint32_t arg1, char *arg2, char *arg3, char *arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t StatusMessageShow(uint32_t arg1, char *arg2, char *arg3, char *arg4)
{
  char cVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  char * cPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;

  Mem_PushMode(1);
  iVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),0);
  uVal4 = 0xffffffff;
  cPtr3 = arg2;
  do {
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  cPtr3 = (char *)Mem_Alloc(~uVal4,4);
  uVal4 = 0xffffffff;
  *(char **)(iVal2 + 0xb0) = cPtr3;
  do {
    cPtr6 = arg2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr6 + -uVal4;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr3 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr3 = cPtr3 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr3 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr3 = cPtr3 + 1;
  }
  uVal4 = 0xffffffff;
  do {
    cPtr3 = arg3;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr3 = arg3 + 1;
    cVal1 = *arg3;
    arg3 = cPtr3;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr3 = cPtr3 + -uVal4;
  cPtr6 = (char *)(iVal2 + 0xb4);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr6 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr6 = cPtr6 + 1;
  }
  uVal4 = 0xffffffff;
  do {
    cPtr3 = arg4;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr3 = arg4 + 1;
    cVal1 = *arg4;
    arg4 = cPtr3;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr3 = cPtr3 + -uVal4;
  cPtr6 = (char *)(iVal2 + 0x1b4);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr6 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr6 = cPtr6 + 1;
  }
  *(uint8_t *)(iVal2 + 0x1c4) = 1;
  *(uint8_t *)(iVal2 + 0x1c5) = 1;
  Mem_PopMode();
  StatusMessage_Changed(iVal2,0);
  return iVal2;
}
