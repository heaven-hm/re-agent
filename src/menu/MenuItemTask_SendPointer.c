/*
 * Project I.G.I. (2000) - decompiled function 005055D0
 *
 * Name      : MenuItemTask_SendPointer
 * Module    : menu
 * Signature : void MenuItemTask_SendPointer(MenuItemTask * menuItemTask, int * pos)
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

void MenuItemTask_SendPointer(MenuItemTask * menuItemTask, int * pos)
{
  rt_native_method_enter(0x005055D0u, "MenuItemTask_SendPointer", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemTask))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuItemTask)))));
  uint32_t position = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  uint32_t pointerEvent = (uint32_t)MenuItemTask_GetPointerEvent();
  uint32_t slotAddress = 0x00A96AE0u +
      ((pointerEvent & 0xFFu) * 0x180u + (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(task + 0x1c))) * 4u;
  GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
  uint32_t arguments[2] = { task, position };
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
