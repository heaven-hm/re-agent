/*
 * Project I.G.I. (2000) - decompiled function 0041C690
 *
 * Name      : ScrollListBox_AddItem
 * Module    : menu
 * Signature : void ScrollListBox_AddItem(const char * text2, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_AddItem(const char * text2, int intValue)
{
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  int32_t itemId = (int32_t)(intValue);
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  char * charPtr8;
  int32_t * ptrVal9;

  intValue3 = *(int32_t *)(globalData_0057bbb0 + 0x1254);
  ptrVal1 = (int32_t *)(globalData_0057bbb0 + 0x1254);
  ptrVal9 = (int32_t *)(globalData_0057bbb0 + 0x54 + intValue3 * 0x48);
  intValue4 = 0;
  if (0 < intValue3) {
    ptrVal7 = (int32_t *)(globalData_0057bbb0 + 0x54);
    do {
      if (*ptrVal7 == itemId) {
        return;
      }
      intValue4 = intValue4 + 1;
      ptrVal7 = ptrVal7 + 0x12;
    } while (intValue4 < intValue3);
  }
  *ptrVal9 = itemId;
  uintValue5 = 0xffffffff;
  do {
    charPtr8 = text;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr8 = text + 1;
    charValue2 = *text;
    text = charPtr8;
  } while (charValue2 != '\0');
  uintValue5 = ~uintValue5;
  ptrVal7 = (int32_t *)(charPtr8 + -uintValue5);
  for (uintValue6 = uintValue5 >> 2; ptrVal9 = ptrVal9 + 1, uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *ptrVal9 = *ptrVal7;
    ptrVal7 = ptrVal7 + 1;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(char *)ptrVal9 = (char)*ptrVal7;
    ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
    ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
  }
  *ptrVal1 = *ptrVal1 + 1;
  return;

}
