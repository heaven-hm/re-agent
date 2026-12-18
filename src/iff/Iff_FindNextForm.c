/*
 * Project I.G.I. (2000) - decompiled function 005178E0
 *
 * Name      : Iff_FindNextForm
 * Module    : iff
 * Signature : IffNode * Iff_FindNextForm(IffNode * iffNode, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindNextForm(IffNode * iffNode, int intValue)
{
  rt_native_method_enter(0x005178E0u, "Iff_FindNextForm", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(iffNode)), (uint64_t)(uint32_t)(intValue));
  uint32_t * num = (uint32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t type = (int32_t)(intValue);
  uint32_t * uintPtr1;

  if (num[5] == type) {
    num = ((uint32_t *)igi_ptr((uintptr_t)(*num)));
  }
  do {
    if (num == (uint32_t *)0x0) {
      return (IffNode *)((uint32_t *)0x0);
    }
    if (num[4] == 0x464f524d) {
      if (num[5] == type) {
        return ((IffNode *)igi_ptr((uintptr_t)((num))));
      }
      if ((num[2] != 0) &&
         (uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(Iff_FindForm(((IffNode *)igi_ptr((uintptr_t)((num[2])))), (int)(type))))), uintPtr1 != (uint32_t *)0x0)) {
        return ((IffNode *)igi_ptr((uintptr_t)((uintPtr1))));
      }
    }
    else if (num[5] == type) {
      return ((IffNode *)igi_ptr((uintptr_t)((num))));
    }
    num = ((uint32_t *)igi_ptr((uintptr_t)(*num)));
  } while( true );

}
