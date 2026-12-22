/*
 * Project I.G.I. (2000) - decompiled function 004D65F0
 *
 * Name      : BoneObj_FreeSkeleton
 * Module    : anim
 * Signature : void BoneObj_FreeSkeleton(int intValue)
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
#include "../us_guest_types.h"

void BoneObj_FreeSkeleton(int intValue)
{
  rt_native_method_enter(0x004D65F0u, "BoneObj_FreeSkeleton", 1u, (uint64_t)(uint32_t)(intValue));
  GuestSkeleton *s = (GuestSkeleton *)igi_ptr((uintptr_t)(US_SKELETONS_BASE + (uint32_t)intValue * sizeof(GuestSkeleton)));
  if (s->count != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)(s->parents))));
    s->parents = 0;
    Mem_Free(((void *)igi_ptr((uintptr_t)(s->offsets))));
    s->count = 0;
    s->parents = 0;
    s->offsets = 0;
  }
}
