/*
 * Project I.G.I. (2000) - decompiled function 004673B0
 *
 * Name      : ComputerObjective_Create
 * Module    : menu
 * Signature : void ComputerObjective_Create(ComputerObjective * computerObjective)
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

void ComputerObjective_Create(ComputerObjective * computerObjective)
{
  rt_native_method_enter(0x004673B0u, "ComputerObjective_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerObjective))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerObjective)))));
  int32_t intValue1;

  VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x20)))));
  count = count + 0x94;
  intValue1 = 6;
  do {
    *((uint8_t *)igi_ptr((uintptr_t)((count + -0x24)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((count + -4)))) = 0xffffffff;
    VarString_Init(((VarString *)igi_ptr((uintptr_t)((count)))));
    VarString_Init(((VarString *)igi_ptr((uintptr_t)((count + 0x50)))));
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0xa0)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0xa4)))) = 0;
    count = count + 0xcc;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  return;

}
