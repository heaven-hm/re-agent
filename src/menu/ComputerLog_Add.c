/*
 * Project I.G.I. (2000) - decompiled function 00468DE0
 *
 * Name      : ComputerLog_Add
 * Module    : menu
 * Signature : void ComputerLog_Add(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerLog_Add(const char * text)
{
  rt_native_method_enter(0x00468DE0u, "ComputerLog_Add", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t line = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  intValue1 = globalData_005bdd6c;
  if (globalData_005bdd6c < 0x32) {
    (&globalData_005bdc9c)[globalData_005bdd6c] = line;
    globalData_005bdd6c = globalData_005bdd6c + 1;
    return;
  }
  uintPtr2 = &globalData_005bdc9c;
  do {
    *uintPtr2 = uintPtr2[1];
    uintPtr2 = uintPtr2 + 1;
  } while ((int32_t)uintPtr2 < 0x5bdd60);
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_005bdc98 + intValue1 * 2)))) = line;
  return;

}
