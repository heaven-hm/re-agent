/*
 * Project I.G.I. (2000) - decompiled function 00468DE0
 *
 * Name      : ComputerLog_Add
 * Module    : menu
 * Signature : void ComputerLog_Add(const char * text)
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

void ComputerLog_Add(const char * text)
{
  rt_native_method_enter(0x00468DE0u, "ComputerLog_Add", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t line = (uint32_t)igi_guest_addr(text);
  int32_t count = globalData_005bdd6c;
  uint32_t *entries = (uint32_t *)igi_ptr((uintptr_t)0x005BDC9Cu);

  if (count < 0x32) {
    entries[count] = line;
    globalData_005bdd6c = count + 1;
    return;
  }
  for (int32_t entry = 0; entry < 0x31; entry++) {
    entries[entry] = entries[entry + 1];
  }
  entries[count - 1] = line;
  return;
}
