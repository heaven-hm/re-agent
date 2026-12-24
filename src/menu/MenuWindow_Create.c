/*
 * Project I.G.I. (2000) - decompiled function 004241C0
 *
 * Name      : MenuWindow_Create
 * Module    : menu
 * Signature : void MenuWindow_Create(MenuWindow * menuWindow, void * dataPtr)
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

void MenuWindow_Create(MenuWindow * menuWindow, void * dataPtr)
{
  rt_native_method_enter(0x004241C0u, "MenuWindow_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow)))));
  int32_t menu = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x30)))) = 4;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x34)))) = 4;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x40)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x4a)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x49)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x4b)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x50)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x4d)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((weight + 0x4c)))) = 0;
  if (menu == 0) {
    MenuWindow_FindMenu(((MenuWindow *)igi_ptr((uintptr_t)((weight)))), ((Task *)igi_ptr((uintptr_t)((weight)))));
    return;
  }
  *((int32_t *)igi_ptr((uintptr_t)((weight + 0x44)))) = menu;
  return;

}
