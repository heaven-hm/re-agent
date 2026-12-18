/*
 * Project I.G.I. (2000) - decompiled function 004C35D0
 *
 * Name      : RigidDynCubeObj_CollFilter
 * Module    : anim
 * Signature : void RigidDynCubeObj_CollFilter(RigidDynCubeObj * object, char * context)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"
#include "../us_guest_types.h"

void RigidDynCubeObj_CollFilter(RigidDynCubeObj * object, char * context)
{
  rt_native_method_enter(0x004C35D0u, "RigidDynCubeObj_CollFilter", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(object)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(context)));
  GuestSkipFilter *filter = (GuestSkipFilter *)igi_ptr((uintptr_t)(context));
  uint32_t objectAddress = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(object))));
  filter->visible = (objectAddress != filter->excluded);
  return;

}
