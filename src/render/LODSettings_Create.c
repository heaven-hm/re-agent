/*
 * Project I.G.I. (2000) - decompiled function 004EDA70
 *
 * Name      : LODSettings_Create
 * Module    : render
 * Signature : void LODSettings_Create(LODSettings * settings)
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

void LODSettings_Create(LODSettings * settings)
{
  rt_native_method_enter(0x004EDA70u, "LODSettings_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((settings))))));
  GuestLODSettings *self = (GuestLODSettings *)igi_ptr((uintptr_t)(settings));
  self->splineDetail = 0;
  self->rigidDetail = 0;
  self->boneDetail = 0;
  self->splineCull = 0;
  self->rigidCull = 0;
  self->boneCull = 0;
  self->blend = 0x3F800000u;
  self->range = 0x40800000u;
  return;

}
