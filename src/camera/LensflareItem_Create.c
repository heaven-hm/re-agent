/*
 * Project I.G.I. (2000) - decompiled function 00520E40
 *
 * Name      : LensflareItem_Create
 * Module    : camera
 * Signature : void LensflareItem_Create(LensflareItem * item)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

void LensflareItem_Create(LensflareItem * item)
{
  rt_native_method_enter(0x00520E40u, "LensflareItem_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((item))))));
  GuestLensflareItem *self = (GuestLensflareItem *)igi_ptr((uintptr_t)(item));
  self->world = globalData_00a44344;
  self->texture = 0;
  self->textureIndex = 0;
  self->color[0] = 0x3F800000u;
  self->color[1] = 0x3F800000u;
  self->color[2] = 0x3F800000u;
  self->range = 0;
  self->size = 0x42800000u;
  return;

}
