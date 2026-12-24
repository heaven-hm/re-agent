/*
 * Project I.G.I. (2000) - decompiled function 004636E0
 *
 * Name      : Human_GetClimbObject
 * Module    : human
 * Signature : Task * Human_GetClimbObject(Human * human2)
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

Task * Human_GetClimbObject(Human * human2)
{
  rt_native_method_enter(0x004636E0u, "Human_GetClimbObject", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t climb_object = *((uint32_t *)igi_ptr((uintptr_t)((human + 0x7b4))));
  if (climb_object == 0) {
    return (Task *)0;
  }
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr(*((uint32_t *)igi_ptr((uintptr_t)(climb_object)))))));
}
