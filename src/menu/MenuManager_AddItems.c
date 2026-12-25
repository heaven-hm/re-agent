/*
 * Project I.G.I. (2000) - decompiled function 00418840
 *
 * Name      : MenuManager_AddItems
 * Module    : menu
 * Signature : void MenuManager_AddItems(MenuManager * menuManager, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.000, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_AddItems(MenuManager * menuManager, Task * task2)
{
  rt_native_method_enter(0x00418840u, "MenuManager_AddItems", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(menuManager)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  uint32_t menu_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuManager)))));
  uint32_t task_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint16_t window_type = MenuWindow_GetType();
  uint16_t task_type = *((uint16_t *)igi_ptr((uintptr_t)(task_address + 0x1cu)));
  if (TaskType_IsA(task_type, window_type) != 0 &&
      *((uint8_t *)igi_ptr((uintptr_t)(task_address + 0x4cu))) != 0) {
    uint32_t item_count = *((uint32_t *)igi_ptr((uintptr_t)(menu_address + 0xbcu)));
    *((uint32_t *)igi_ptr((uintptr_t)(menu_address + 0x3cu + item_count * 4u))) = task_address;
    *((uint32_t *)igi_ptr((uintptr_t)(menu_address + 0xbcu))) = item_count + 1u;
    return;
  }
  uint32_t child_address = *((uint32_t *)igi_ptr((uintptr_t)(task_address + 8u)));
  while (child_address != 0u && *((uint32_t *)igi_ptr((uintptr_t)(child_address))) != 0u) {
    MenuManager_AddItems((MenuManager *)igi_ptr((uintptr_t)(menu_address)),
                         (Task *)igi_ptr((uintptr_t)(child_address)));
    child_address = *((uint32_t *)igi_ptr((uintptr_t)(child_address)));
  }
  return;
}
