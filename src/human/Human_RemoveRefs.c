/*
 * Project I.G.I. (2000) - decompiled function 0045EFD0
 *
 * Name      : Human_RemoveRefs
 * Module    : human
 * Signature : uint32_t Human_RemoveRefs(int32_t human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_RemoveRefs(int32_t human)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x768)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b0)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b4)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x7b4)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x838)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x838)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x83c)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x83c)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0x840)))) != 0) {
    TaskRef_Remove(*((int32_t *)igi_ptr((uintptr_t)((human + 0x840)))));
  }
  return 0;
}
