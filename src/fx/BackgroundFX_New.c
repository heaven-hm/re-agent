/*
 * Project I.G.I. (2000) - decompiled function 004199D0
 *
 * Name      : BackgroundFX_New
 * Module    : fx
 * Signature : Task * BackgroundFX_New(Task * task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

Task * BackgroundFX_New(Task * task)
{
  rt_native_method_enter(0x004199D0u, "BackgroundFX_New", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  return ((Task *)igi_ptr((uintptr_t)(Task_New(parent, globalData_00539af0, 0))));

}
