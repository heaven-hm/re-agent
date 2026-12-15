/*
 * Project I.G.I. (2000) - decompiled function 0041C690
 *
 * Name      : ScrollListBox_AddItem
 * Module    : menu
 * Signature : void ScrollListBox_AddItem(char *parameter1,int32_t parameter2)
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

void ScrollListBox_AddItem(char *parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  char *codePointer8;
  int32_t *pointerValue9;

  integerValue3 = *(int32_t *)(globalData_0057bbb0 + 0x1254);
  pointerValue1 = (int32_t *)(globalData_0057bbb0 + 0x1254);
  pointerValue9 = (int32_t *)(globalData_0057bbb0 + 0x54 + integerValue3 * 0x48);
  integerValue4 = 0;
  if (0 < integerValue3) {
    pointerValue7 = (int32_t *)(globalData_0057bbb0 + 0x54);
    do {
      if (*pointerValue7 == parameter2) {
        return;
      }
      integerValue4 = integerValue4 + 1;
      pointerValue7 = pointerValue7 + 0x12;
    } while (integerValue4 < integerValue3);
  }
  *pointerValue9 = parameter2;
  unsignedValue5 = 0xffffffff;
  do {
    codePointer8 = parameter1;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer8 = parameter1 + 1;
    characterValue2 = *parameter1;
    parameter1 = codePointer8;
  } while (characterValue2 != '\0');
  unsignedValue5 = ~unsignedValue5;
  pointerValue7 = (int32_t *)(codePointer8 + -unsignedValue5);
  for (unsignedValue6 = unsignedValue5 >> 2; pointerValue9 = pointerValue9 + 1, unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *pointerValue9 = *pointerValue7;
    pointerValue7 = pointerValue7 + 1;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(char *)pointerValue9 = (char)*pointerValue7;
    pointerValue7 = (int32_t *)((int32_t)pointerValue7 + 1);
    pointerValue9 = (int32_t *)((int32_t)pointerValue9 + 1);
  }
  *pointerValue1 = *pointerValue1 + 1;
  return;
}
