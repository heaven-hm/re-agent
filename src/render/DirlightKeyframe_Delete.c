/*
 * Project I.G.I. (2000) - decompiled function 00527470
 *
 * Name      : DirlightKeyframe_Delete
 * Module    : render
 * Signature : void DirlightKeyframe_Delete(DirlightKeyframe * keyframe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
#include "../us_guest_types.h"

void DirlightKeyframe_Delete(DirlightKeyframe * keyframe)
{
  rt_native_method_enter(0x00527470u, "DirlightKeyframe_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((keyframe))))));
  GuestDirlightKeyframe *self = (GuestDirlightKeyframe *)igi_ptr((uintptr_t)(keyframe));
  GuestDirlight *parent = (GuestDirlight *)igi_ptr((uintptr_t)(self->task.parent));
  parent->time = 0xFF7FFFFFu;
  return;

}
