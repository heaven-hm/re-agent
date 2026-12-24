/*
 * Project I.G.I. (2000) - decompiled function 00424B60
 *
 * Name      : MenuWindow_New
 * Module    : menu
 * Signature : MenuWindow * MenuWindow_New(void * dataPtr, void * dataPtr2)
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

MenuWindow * MenuWindow_New(void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x00424B60u, "MenuWindow_New", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr2)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t menu = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  uint32_t type;

  type = MenuWindow_GetType();
  return ((MenuWindow *)igi_ptr((uintptr_t)(Task_New(parent, type, menu))));

}
