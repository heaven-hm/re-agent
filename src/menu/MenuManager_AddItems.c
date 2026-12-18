/*
 * Project I.G.I. (2000) - decompiled function 00418840
 *
 * Name      : MenuManager_AddItems
 * Module    : menu
 * Signature : void MenuManager_AddItems(MenuManager * menuManager, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_AddItems(MenuManager * menuManager, Task * task2)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  char charValue1;
  uint32_t type;
  int32_t * ptrVal3;

  type = MenuWindow_GetType();
  charValue1 = TaskType_IsA((uint16_t)(*(uint16_t *)(task + 0x1c)), (uint16_t)(type));
  if ((charValue1 != '\0') && (*(char *)(task + 0x4c) != '\0')) {
    *(int32_t *)(minimap + 0x3c + *(int32_t *)(minimap + 0xbc) * 4) = task;
    *(int32_t *)(minimap + 0xbc) = *(int32_t *)(minimap + 0xbc) + 1;
    return;
  }
  ptrVal3 = *(int32_t **)(task + 8);
  if ((*ptrVal3 != 0) && (ptrVal3 != (int32_t *)0x0)) {
    while( true ) {
      ((uint32_t (*)())MenuManager_AddItems)(minimap,ptrVal3);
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
