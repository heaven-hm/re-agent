/*
 * Project I.G.I. (2000) - decompiled function 00485B20
 *
 * Name      : StatusMessageScreen_Create
 * Module    : menu
 * Signature : void StatusMessageScreen_Create(StatusMessageScreen * statusMessageScreen)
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

void StatusMessageScreen_Create(StatusMessageScreen * statusMessageScreen)
{
  rt_native_method_enter(0x00485B20u, "StatusMessageScreen_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statusMessageScreen))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statusMessageScreen)))));
  uint8_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 0x18;
  uintPtr1 = ((uint8_t *)igi_ptr((uintptr_t)((text + 0x40))));
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x102c;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  ComputerLog_Clear();
  return;

}
