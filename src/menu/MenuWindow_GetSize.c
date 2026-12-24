/*
 * Project I.G.I. (2000) - decompiled function 00424400
 *
 * Name      : MenuWindow_GetSize
 * Module    : menu
 * Signature : void MenuWindow_GetSize(MenuWindow * menuWindow, ChildSize * childSize)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* MenuWindow words copied into the child-size record, and its leading kind byte. */
#define MENU_WINDOW_FIELD_A_OFFSET 0x28
#define MENU_WINDOW_FIELD_B_OFFSET 0x2C
#define CHILD_SIZE_KIND 1

#include "menu.h"

void MenuWindow_GetSize(MenuWindow * menuWindow, ChildSize * childSize)
{
  rt_native_method_enter(0x00424400u, "MenuWindow_GetSize", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((childSize))))));
  const uint8_t *window = (const uint8_t *)igi_ptr((uintptr_t)(menuWindow));
  uint8_t *sizeOut = (uint8_t *)igi_ptr((uintptr_t)(childSize));

  sizeOut[0] = CHILD_SIZE_KIND;
  *(((uint32_t *)igi_ptr((uintptr_t)((sizeOut + 4))))) = *(((const uint32_t *)igi_ptr((uintptr_t)((window + MENU_WINDOW_FIELD_A_OFFSET)))));
  *(((uint32_t *)igi_ptr((uintptr_t)((sizeOut + 8))))) = *(((const uint32_t *)igi_ptr((uintptr_t)((window + MENU_WINDOW_FIELD_B_OFFSET)))));
}
