/*
 * Project I.G.I. (2000) - decompiled function 005053B0
 *
 * Name      : MenuItemTask_SetPointer
 * Module    : menu
 * Signature : void MenuItemTask_SetPointer(MenuItemTask * menuItemTask, int * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItemTask_SetPointer(MenuItemTask * menuItemTask, int * pos)
{
  rt_native_method_enter(0x005053B0u, "MenuItemTask_SetPointer", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemTask))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemTask)))));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x3c)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x40)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = *position;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30)))) = position[1];
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = position[2];
  return;

}
