/*
 * Project I.G.I. (2000) - decompiled function 005272F0
 *
 * Name      : DirlightKeyframe_Create
 * Module    : render
 * Signature : void DirlightKeyframe_Create(DirlightKeyframe * keyframe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"
#include "../us_guest_types.h"

void DirlightKeyframe_Create(DirlightKeyframe * keyframe)
{
  rt_native_method_enter(0x005272F0u, "DirlightKeyframe_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((keyframe))))));
  GuestDirlightKeyframe *self = (GuestDirlightKeyframe *)igi_ptr((uintptr_t)(keyframe));
  self->editTime = 0;
  self->time = 0;
  self->color[0] = 0x3F800000u;
  self->color[1] = 0x3F800000u;
  self->color[2] = 0x3F800000u;
  self->ambient[0] = 0;
  self->ambient[1] = 0;
  self->ambient[2] = 0;
  self->dir[0] = 0;
  self->dir[1] = 0;
  self->dir[2] = 0x3F800000u;
  return;

}
