/*
 * Project I.G.I. (2000) - decompiled function 00468B30
 *
 * Name      : ComputerLog_OnScroll
 * Module    : menu
 * Signature : void ComputerLog_OnScroll(ComputerButtonItem * computerButtonItem, int * intPtr)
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

void ComputerLog_OnScroll(ComputerButtonItem * computerButtonItem, int * intPtr)
{
  rt_native_method_enter(0x00468B30u, "ComputerLog_OnScroll", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem)))));
  int32_t * itemId = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  char charValue1;
  int32_t intValue2;
  uint8_t buttons;

  intValue2 = globalData_005bdd68;
  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x38)))) == *itemId) {
    buttons = ComputerMenu_GetButtons();
    charValue1 = *((char *)igi_ptr((uintptr_t)((valueB + 0x80))));
    *((char *)igi_ptr((uintptr_t)((valueB + 0x81)))) = charValue1;
    *((uint8_t *)igi_ptr((uintptr_t)((valueB + 0x80)))) = buttons & 0x10;
    if ((buttons & 0x10) != 0) {
      if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x38)))) == 3) {
        if ((*((char *)igi_ptr((uintptr_t)((valueB + 0x81)))) == '\0') && (0 < *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))))) {
          *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) + -1;
        }
      }
      else if (((*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x38)))) == 4) && (charValue1 == '\0')) &&
              (*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) < globalData_005bdd6c + -0xf)) {
        *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) + 1;
        return;
      }
    }
  }
  return;

}
