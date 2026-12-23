/*
 * Project I.G.I. (2000) - decompiled function 00463700
 *
 * Name      : Human_SetAttached
 * Module    : human
 * Signature : uint32_t Human_SetAttached(int32_t human, int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_SetAttached(int32_t human, int32_t task)
{
  rt_native_method_enter(0x00463700u, "Human_SetAttached", 2u, (uint64_t)(uint32_t)(human), (uint64_t)(uint32_t)(task));
  uint32_t uintValue1;

  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))) = 0;
  }
  if (task != 0) {
    uintValue1 = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((task)))));
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))) = uintValue1;
  }
  return 0;
}
