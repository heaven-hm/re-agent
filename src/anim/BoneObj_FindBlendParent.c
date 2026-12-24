/*
 * Project I.G.I. (2000) - decompiled function 004D47B0
 *
 * Name      : BoneObj_FindBlendParent
 * Module    : anim
 * Signature : Bone * BoneObj_FindBlendParent(Bone * bone)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

Bone * BoneObj_FindBlendParent(Bone * bone)
{
  rt_native_method_enter(0x004D47B0u, "BoneObj_FindBlendParent", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone)));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bone)))));
  int32_t intValue1;

  for (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueB + 0x74)))); (intValue1 != 0 && ((*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 4)))) & 0x20000) == 0));
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x74))))) {
  }
  /* Retail returns the chain node eax ends on, null included (0x004D47CC). */
  return ((Bone *)igi_ptr((uintptr_t)(intValue1)));

}
