/*
 * Project I.G.I. (2000) - decompiled function 0041C690
 *
 * Name      : ScrollListBox_AddItem
 * Module    : menu
 * Signature : uint32_t ScrollListBox_AddItem(char *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_AddItem(char *arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t * ptrVal7;
  char * cPtr8;
  int32_t * ptrVal9;

  iVal3 = *(int32_t *)(globalData_0057bbb0 + 0x1254);
  ptrVal1 = (int32_t *)(globalData_0057bbb0 + 0x1254);
  ptrVal9 = (int32_t *)(globalData_0057bbb0 + 0x54 + iVal3 * 0x48);
  iVal4 = 0;
  if (0 < iVal3) {
    ptrVal7 = (int32_t *)(globalData_0057bbb0 + 0x54);
    do {
      if (*ptrVal7 == arg2) {
        return;
      }
      iVal4 = iVal4 + 1;
      ptrVal7 = ptrVal7 + 0x12;
    } while (iVal4 < iVal3);
  }
  *ptrVal9 = arg2;
  uVal5 = 0xffffffff;
  do {
    cPtr8 = arg1;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr8 = arg1 + 1;
    cVal2 = *arg1;
    arg1 = cPtr8;
  } while (cVal2 != '\0');
  uVal5 = ~uVal5;
  ptrVal7 = (int32_t *)(cPtr8 + -uVal5);
  for (uVal6 = uVal5 >> 2; ptrVal9 = ptrVal9 + 1, uVal6 != 0; uVal6 = uVal6 - 1) {
    *ptrVal9 = *ptrVal7;
    ptrVal7 = ptrVal7 + 1;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(char *)ptrVal9 = (char)*ptrVal7;
    ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
    ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
  }
  *ptrVal1 = *ptrVal1 + 1;
  return;
}
