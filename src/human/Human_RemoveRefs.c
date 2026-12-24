/*
 * Project I.G.I. (2000) - decompiled function 0045EFD0
 *
 * Name      : Human_RemoveRefs
 * Module    : human
 * Signature : void Human_RemoveRefs(Human * human2)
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

void Human_RemoveRefs(Human * human2)
{
  rt_native_method_enter(0x0045EFD0u, "Human_RemoveRefs", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b4)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b4)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x838)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x838)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x83c)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x83c)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x840)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x840)))))))));
  }
  return;

}
