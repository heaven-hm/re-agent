/*
 * Project I.G.I. (2000) - decompiled function 004663B0
 *
 * Name      : ComputerStartup_Start
 * Module    : menu
 * Signature : void ComputerStartup_Start(ComputerStartup * computerStartup)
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

void ComputerStartup_Start(ComputerStartup * computerStartup)
{
  rt_native_method_enter(0x004663B0u, "ComputerStartup_Start", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerStartup))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerStartup)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))) & 0xfffffffd | 1;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x40)))) = 0;
  return;

}
