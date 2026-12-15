/*
 * Project I.G.I. (2000) - decompiled function 00418840
 *
 * Name      : MenuManager_AddItems
 * Module    : menu
 * Signature : void MenuManager_AddItems(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_AddItems(int32_t parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;

  unsignedValue2 = MenuWindow_GetType();
  characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(parameter2 + 0x1c),unsignedValue2);
  if ((characterValue1 != '\0') && (*(char *)(parameter2 + 0x4c) != '\0')) {
    *(int32_t *)(parameter1 + 0x3c + *(int32_t *)(parameter1 + 0xbc) * 4) = parameter2;
    *(int32_t *)(parameter1 + 0xbc) = *(int32_t *)(parameter1 + 0xbc) + 1;
    return;
  }
  pointerValue3 = *(int32_t **)(parameter2 + 8);
  if ((*pointerValue3 != 0) && (pointerValue3 != (int32_t *)0x0)) {
    while( true ) {
      MenuManager_AddItems(parameter1,pointerValue3);
      pointerValue3 = (int32_t *)*pointerValue3;
      if (pointerValue3 == (int32_t *)0x0) break;
      if (*pointerValue3 == 0) {
        return;
      }
      if (pointerValue3 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
