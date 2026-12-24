/*
 * Project I.G.I. (2000) - decompiled function 00467530
 *
 * Name      : ComputerObjective_Changed
 * Module    : menu
 * Signature : void ComputerObjective_Changed(ComputerObjective * computerObjective)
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

void ComputerObjective_Changed(ComputerObjective * computerObjective)
{
  rt_native_method_enter(0x00467530u, "ComputerObjective_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerObjective))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerObjective)))));
  int32_t intValue1;
  int32_t intValue2;

  VarString_Bind(((VarString *)igi_ptr((uintptr_t)((count + 0x20)))), ((Task *)igi_ptr((uintptr_t)((count)))));
  intValue2 = count + 0xe4;
  intValue1 = 6;
  do {
    VarString_Bind(((VarString *)igi_ptr((uintptr_t)((intValue2 + -0x50)))), ((Task *)igi_ptr((uintptr_t)((count)))));
    VarString_Bind(((VarString *)igi_ptr((uintptr_t)((intValue2)))), ((Task *)igi_ptr((uintptr_t)((count)))));
    intValue2 = intValue2 + 0xcc;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  return;

}
