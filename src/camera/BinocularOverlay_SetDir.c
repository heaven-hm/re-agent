/*
 * Project I.G.I. (2000) - decompiled function 00472650
 *
 * Name      : BinocularOverlay_SetDir
 * Module    : camera
 * Signature : void BinocularOverlay_SetDir(BinocularOverlay * overlay, const Vec3f * direction)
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

void BinocularOverlay_SetDir(BinocularOverlay * overlay, const Vec3f * direction)
{
  rt_native_method_enter(0x00472650u, "BinocularOverlay_SetDir", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((overlay))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((direction))))));
  GuestBinocularOverlay *self = (GuestBinocularOverlay *)igi_ptr((uintptr_t)(overlay));
  uint32_t *vector = (uint32_t *)igi_ptr((uintptr_t)(direction));
  self->dir[0] = vector[0];
  self->dir[1] = vector[1];
  self->dir[2] = vector[2];
  return;

}
