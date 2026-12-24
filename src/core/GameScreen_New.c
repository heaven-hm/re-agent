/*
 * Project I.G.I. (2000) - decompiled function 00485300
 *
 * Name      : GameScreen_New
 * Module    : core
 * Signature : Task * GameScreen_New(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

Task * GameScreen_New(void * dataPtr)
{
  rt_native_method_enter(0x00485300u, "GameScreen_New", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  return ((Task *)igi_ptr((uintptr_t)(Task_New(parent, globalData_005c8a28, 0))));

}
