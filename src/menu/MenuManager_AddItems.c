/*
 * Project I.G.I. (2000) - decompiled function 00418840
 *
 * Name      : MenuManager_AddItems
 * Module    : menu
 * Signature : uint32_t MenuManager_AddItems(int32_t arg1, int32_t arg2)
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

uint32_t MenuManager_AddItems(int32_t arg1, int32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t * ptrVal3;

  uVal2 = MenuWindow_GetType();
  cVal1 = TaskType_IsA(*(uint16_t *)(arg2 + 0x1c),uVal2);
  if ((cVal1 != '\0') && (*(char *)(arg2 + 0x4c) != '\0')) {
    *(int32_t *)(arg1 + 0x3c + *(int32_t *)(arg1 + 0xbc) * 4) = arg2;
    *(int32_t *)(arg1 + 0xbc) = *(int32_t *)(arg1 + 0xbc) + 1;
    return;
  }
  ptrVal3 = *(int32_t **)(arg2 + 8);
  if ((*ptrVal3 != 0) && (ptrVal3 != (int32_t *)0x0)) {
    while( true ) {
      ((uint32_t (*)())MenuManager_AddItems)(arg1,ptrVal3);
      ptrVal3 = (int32_t *)*ptrVal3;
      if (ptrVal3 == (int32_t *)0x0) break;
      if (*ptrVal3 == 0) {
        return;
      }
      if (ptrVal3 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
