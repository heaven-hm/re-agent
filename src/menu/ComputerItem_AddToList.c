/*
 * Project I.G.I. (2000) - decompiled function 0046B940
 *
 * Name      : ComputerItem_AddToList
 * Module    : menu
 * Signature : void ComputerItem_AddToList(ComputerItem * computerItem, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerItem_AddToList(ComputerItem * computerItem, void * dataPtr)
{
  rt_native_method_enter(0x0046B940u, "ComputerItem_AddToList", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerItem)))));
  uint32_t list = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  MenuItemTask_AddToList(((ItemList **)igi_ptr((uintptr_t)((list)))), ((ItemNode *)igi_ptr((uintptr_t)((item + 0x54)))));
  return;

}
