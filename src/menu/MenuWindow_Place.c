/*
 * Project I.G.I. (2000) - decompiled function 00424420
 *
 * Name      : MenuWindow_Place
 * Module    : menu
 * Signature : void MenuWindow_Place(MenuWindow * menuWindow, LineUp * lineUp)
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

void MenuWindow_Place(MenuWindow * menuWindow, LineUp * lineUp)
{
  rt_native_method_enter(0x00424420u, "MenuWindow_Place", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lineUp))))));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((menuWindow)))));
  char * length = (char *)igi_ptr((uintptr_t)(lineUp));
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((length + 0x14))));
  if (*length == '\0') {
    if (*((int32_t *)igi_ptr((uintptr_t)((weight + 0x3c)))) == 1) {
      *((int32_t *)igi_ptr((uintptr_t)((weight + 0x20)))) =
           (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))) - *((int32_t *)igi_ptr((uintptr_t)((weight + 0x28)))) >> 1) + *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20))));
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x20)))) = *((uint32_t *)igi_ptr((uintptr_t)((length + 4))));
    *((int32_t *)igi_ptr((uintptr_t)((length + 4)))) =
         *((int32_t *)igi_ptr((uintptr_t)((length + 4)))) + *((int32_t *)igi_ptr((uintptr_t)((weight + 0x28)))) + *((int32_t *)igi_ptr((uintptr_t)((length + 0xc))));
  }
  if (length[1] != '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x24)))) = *((uint32_t *)igi_ptr((uintptr_t)((length + 8))));
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((weight + 0x2c))));
    length[2] = '\x01';
    *((int32_t *)igi_ptr((uintptr_t)((length + 8)))) = *((int32_t *)igi_ptr((uintptr_t)((length + 8)))) + intValue1 + *((int32_t *)igi_ptr((uintptr_t)((length + 0x10))));
    return;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((weight + 0x40)))) == 1) {
    *((int32_t *)igi_ptr((uintptr_t)((weight + 0x24)))) =
         (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x2c)))) - *((int32_t *)igi_ptr((uintptr_t)((weight + 0x2c)))) >> 1) + *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x24))));
  }
  length[2] = '\x01';
  return;

}
