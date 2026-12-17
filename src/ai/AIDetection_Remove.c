/*
 * Project I.G.I. (2000) - decompiled function 004896A0
 *
 * Name      : AIDetection_Remove
 * Module    : ai
 * Signature : void AIDetection_Remove(void * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetection_Remove(void * arg1)
{
  rt_native_method_enter(0x004896A0u, "AIDetection_Remove", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((globalData_005c8ac0)))), ((void *)igi_ptr((uintptr_t)((task)))));
  return;

}
